/* sub_1415ff5e0 @ 0x1415ff5e0
 * 373 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff61a (indirect)
 *   0x1415ff62a memcpy (import)
 *   0x1415ff64e memset (import)
 *   0x1415ff665 sub_140004510
 *   0x1415ff689 (indirect)
 *   0x1415ff6a4 sub_140004660
 *   0x1415ff6bc sub_1415fe2e0
 *   0x1415ff6d2 (indirect)
 *   0x1415ff6e3 (indirect)
 *   0x1415ff722 sub_141613380
 *   0x1415ff72d sub_14165ad30
 *   0x1415ff73d sub_1413c5580
 *   0x1415ff747 sub_1400060b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010590 "1.2.7"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415ff5e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415ff5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ff5e0_32 * */
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff5e0_0) == 88, "");

struct s_1415ff5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff5e0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415ff5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff5e0_33) == 28, "");

// 0x1415ff5e0 sub_1415ff5e0 (373 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff5e0(struct s_1415ff5e0_0 *a1)
{
    uint32_t v1, v4, v12;
    void *v2, *v5, *v8, *v9;
    uint64_t v3, v6, v7;
    struct s_141613380_2 *v10;
    struct s_1415ff5e0_33 *v11;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    v3 = VCALL(v2, 14)(v2, a1, v1, 0) /* likely */;
    memcpy(v3, a1->f0x50_64, v1) /* likely */;
    v4 = a1->f0x44_32;
    a1->f0x48_32 = 0;
    if (v4 != 0) {
        a1->f0x44_32 = 0;
    }
    memset(&local_68, 0, 88) /* likely */;
    sub_140004510(&local_68, "1.2.7", 88);
    v5 = *(ptr_u *)&g_14251f348;
    local_68 = v3;
    local_60 = v1;
    v6 = VCALL(v5, 14)(v5, a1, 8192, 0) /* likely */;
    do {
        local_58 = v6;
        local_50 = 8192;
        v7 = sub_140004660(&local_68, 0);
        sub_1415fe2e0(a1, v6, 8192 - local_50);
    } while ((uint32_t)v7 == 0);
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, v6) /* likely */;
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, v3) /* likely */;
    a1->f0x44_32 = 0;
    if ((uint32_t)v7 != 1) {
        v10 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad30(v10, sub_141613380(local_78, 1509, v10));
        v11 = (struct s_1415ff5e0_33 *)local_70;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
    }
    sub_1400060b0(&local_68);
    return;
}
