/* sub_140a20210 @ 0x140a20210
 * 327 bytes, 8 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2023b (indirect)
 *   0x140a20266 (indirect)
 *   0x140a202aa sub_1409c0450
 *   0x140a202c6 sub_140460d80
 *   0x140a202d6 sub_140460cf0
 *   0x140a2032e sub_1409c0100
 * tail calls:
 *   sub_140957420
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a20210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a20210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140957420_0 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140575060_0 * */
    uint64_t f0x40_64; /* struct s_140574680_0 * */
    uint64_t f0x48_64; /* struct s_140a20210_32 * */
    uint64_t f0x50_64; /* struct s_1409c0100_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20210_0) == 88, "");

struct s_140a20210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a20210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20210_1) == 24, "");

struct s_140a20210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20210_32) == 288, "");

struct s_140a20210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20210_33) == 60, "");

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c0100_1; /* likely: accessed elsewhere (types.h) */

struct s_140957420_0; /* likely: accessed elsewhere (types.h) */

// 0x140a20210 sub_140a20210 (327 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a20210(struct s_140a20210_0 *a1, struct s_140a20210_1 *a2, uint64_t a3)
{
    void *v1, *v5;
    struct s_140a20210_32 *v2;
    uint64_t v3, v4;
    struct s_140a20210_33 *v6, *v9;
    uint32_t v7, v11, v12;
    struct s_140575060_0 *v8;
    struct s_1409c0100_1 *v10;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 96)(v1, a3) /* likely */;
    v2 = (struct s_140a20210_32 *)a1->f0x48_64;
    v3 = a1->f0x18_64;
    v4 = a1->f0x10_64;
    v5 = (void *)v2->f0x118_64;
    if (v5 != NULL) {
        VCALL(v5, 3)(v5, v2, a1->f0x8_64, a2) /* likely */;
    }
    v6 = (struct s_140a20210_33 *)a2->f0x10_64;
    v7 = v6->f0x38_32;
    local_38 = v6->f0x30_32;
    local_34 = v7;
    local_48 = v4;
    local_40 = v3;
    local_30 = (uint64_t)a2;
    local_28 = 1;
    sub_1409c0450((void *)v2 + 320, v2, &local_48);
    v8 = (struct s_140575060_0 *)a1->f0x38_64;
    if (v8 != NULL) {
        if (a1->f0x40_64 != 0) {
            sub_140460d80(v8, a1->f0x10_64, a2);
            sub_140460cf0(a1->f0x40_64, a1->f0x10_64, a2);
        }
    }
    if (a1->f0x30_32 != 0) {
        v9 = (struct s_140a20210_33 *)a2->f0x10_64;
        v10 = (struct s_1409c0100_1 *)a1->f0x50_64;
        v11 = v9->f0x38_32;
        v12 = v9->f0x30_32;
        local_48 = a1->f0x10_64;
        local_40 = a1->f0x18_64;
        local_38 = v12;
        local_34 = v11;
        local_30 = (uint64_t)a2;
        local_28 = 1;
        sub_1409c0100((void *)v10 + 280, v10, &local_48, 0);
    }
    sub_140957420(a1->f0x8_64); return;
}
