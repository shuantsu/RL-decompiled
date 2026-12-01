/* sub_140a75f10 @ 0x140a75f10
 * 344 bytes, 6 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a75f41 (indirect)
 *   0x140a75f68 (indirect)
 *   0x140a75f7f (indirect)
 *   0x140a75fb4 sub_1409c0450
 *   0x140a75fd5 (indirect)
 *   0x140a7600d sub_1409c0100
 *   0x140a76029 sub_140460d80
 *   0x140a76039 sub_140460cf0
 * tail calls:
 *   sub_140a20360
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a75f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a75f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_140a75f10_32 * */
    uint64_t f0x38_64; /* struct s_1409c0100_1 * */
    uint64_t f0x40_64; /* struct s_140575060_0 * */
    uint64_t f0x48_64; /* struct s_140574680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75f10_0) == 80, "");

struct s_140a75f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a75f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75f10_1) == 24, "");

struct s_140a75f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75f10_32) == 288, "");

struct s_140a75f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75f10_33) == 60, "");

struct s_1409c0100_1; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

// 0x140a75f10 sub_140a75f10 (344 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a75f10(struct s_140a75f10_0 *a1, struct s_140a75f10_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v10;
    struct s_140a75f10_32 *v2;
    struct s_140a75f10_33 *v5, *v9;
    uint32_t v6, v7, v12, v13;
    uint64_t v8, v14;
    struct s_1409c0100_1 *v11;
    struct s_140575060_0 *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, a3) /* likely */;
    v2 = (struct s_140a75f10_32 *)a1->f0x30_64;
    v3 = (void *)a1->f0x10_64;
    v4 = (void *)v2->f0x118_64;
    if (v4 != NULL) {
        VCALL(v4, 3)(v4, v2, a1->f0x8_64, a2) /* likely */;
    }
    v5 = (struct s_140a75f10_33 *)a2->f0x10_64;
    v6 = v5->f0x38_32;
    v7 = v5->f0x30_32;
    v8 = VCALL(v3, 0)(v3) /* likely */;
    local_48 = v7;
    local_50 = v8;
    local_44 = v6;
    local_58 = (uint64_t)v3;
    local_40 = (uint64_t)a2;
    local_38 = 1;
    sub_1409c0450((void *)v2 + 320, v2, &local_58);
    v9 = (struct s_140a75f10_33 *)a2->f0x10_64;
    v10 = (void *)a1->f0x10_64;
    v11 = (struct s_1409c0100_1 *)a1->f0x38_64;
    v12 = v9->f0x38_32;
    v13 = v9->f0x30_32;
    v14 = VCALL(v10, 0)(v10) /* likely */;
    local_48 = v13;
    local_50 = v14;
    local_44 = v12;
    local_58 = (uint64_t)v10;
    local_40 = (uint64_t)a2;
    local_38 = 1;
    sub_1409c0100((void *)v11 + 280, v11, &local_58, 0);
    v15 = (struct s_140575060_0 *)a1->f0x40_64;
    if (v15 != NULL) {
        if (a1->f0x48_64 != 0) {
            sub_140460d80(v15, a1->f0x10_64, a2);
            sub_140460cf0(a1->f0x48_64, a1->f0x10_64, a2);
        }
    }
    sub_140a20360(a1); return;
}
