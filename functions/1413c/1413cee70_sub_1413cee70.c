/* sub_1413cee70 @ 0x1413cee70
 * 232 bytes, 17 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ceed6 (indirect)
 *   0x1413ceeeb sub_1413ca0f0
 *   0x1413cef11 sub_1413c5580
 *   0x1413cef20 sub_1413c5580
 *   0x1413cef2f sub_1413c5580
 *   0x1413cef41 (indirect)
 * tail calls:
 *   sub_1413ca860
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413cee70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cee70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413ca0f0_2 * */
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* struct s_1413cee70_33 * */
    uint8_t _pad_0x78[16];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cee70_0) == 138, "");

struct s_1413cee70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cee70_32) == 36, "");

struct s_1413cee70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1413cee70_36 * */
    uint64_t f0x18_64; /* struct s_1413cee70_35 * */
    uint64_t f0x20_64; /* struct s_1413cee70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cee70_33) == 40, "");

struct s_1413ca0f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413ca0f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cee70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cee70_34) == 28, "");

struct s_1413cee70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cee70_35) == 28, "");

struct s_1413cee70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cee70_36) == 28, "");

// 0x1413cee70 sub_1413cee70 (232 bytes)
// likely: that there is no result (heuristic)
void sub_1413cee70(struct s_1413cee70_0 *a1, void *a2)
{
    struct s_1413cee70_33 *v1, *v4, *v5;
    void *v2, *v12;
    struct s_1413ca0f0_0 *v3;
    struct s_1413cee70_34 *v6;
    uint32_t v7, v9, v11;
    struct s_1413cee70_35 *v8;
    struct s_1413cee70_36 *v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)(*(uint64_u *)a2 + 32) != 0) {
        a1->f0x88_16 = a1->f0x88_16 & 0xfffd;
    }
    v1 = (struct s_1413cee70_33 *)a1->f0x70_64;
    if (v1 != NULL) {
        sub_1413ca860(v1, a2, a1->f0x38_64); return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 322;
    v3 = (struct s_1413ca0f0_0 *)VCALL(v2, 14)(v2, a1, 40, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1413cee70_33 *)sub_1413ca0f0(v3, a2, a1->f0x38_64, a1);
    }
    v5 = (struct s_1413cee70_33 *)a1->f0x70_64;
    if (v5 == NULL) {
        a1->f0x70_64 = (uint64_t)v4;
        return;
    }
    v5->f0x0_32 = v5->f0x0_32 - 1;
    if ((int32_t)v5->f0x0_32 > 0) {
        a1->f0x70_64 = (uint64_t)v4;
        return;
    }
    v6 = (struct s_1413cee70_34 *)v5->f0x20_64;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_1413cee70_35 *)v5->f0x18_64;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = (struct s_1413cee70_36 *)v5->f0x10_64;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, v5) /* likely */;
    a1->f0x70_64 = (uint64_t)v4;
    return;
}
