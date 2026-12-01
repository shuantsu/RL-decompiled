/* sub_140da5b70 @ 0x140da5b70
 * 289 bytes, 22 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5b8f sub_140da5960
 *   0x140da5bba sub_140da5a80
 *   0x140da5c74 sub_140da7700
 *   0x140da5c7c sub_140da0c70
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140da5b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da5b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[40];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* struct s_140da5b70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5b70_0) == 240, "");

struct s_140da5b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140da5a80_0 * */
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5b70_32) == 300, "");

struct s_140da5a80_0; /* likely: accessed elsewhere (types.h) */

// 0x140da5b70 sub_140da5b70 (289 bytes)
// likely: that there is no result (heuristic)
void sub_140da5b70(struct s_140da5b70_0 *a1, uint64_t a2, void *a3)
{
    struct s_140da5b70_32 *v1, *v3;
    struct s_140da5a80_0 *v2;
    int32_t v4;
    uint64_t v5, v8, v9;
    void *v6, *v10;
    int64_t v7;

    if ((uint32_t)sub_140da5960((void *)a1 + 248, a2, a3) == 0) {
        return;
    }
    v1 = (struct s_140da5b70_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = (struct s_140da5a80_0 *)v1->f0x118_64;
        if (v2 != NULL) {
            sub_140da5a80(v2, a2, a3);
        }
    }
    v3 = (struct s_140da5b70_32 *)a1->f0xe8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x128_32;
    if (v4 < 1) {
        return;
    }
    v5 = a1->f0xa8_64;
    v6 = (void *)v3->f0x120_64;
    v7 = 0;
    while (*(uint64_u *)v6 != v5) {
        v7 = v7 + 1;
        if (v7 >= v4) {
            return;
        }
        v6 = v6 + 16;
    }
    v8 = a1->f0xd8_64;
    v9 = v8 + ((int64_t)(int32_t)a1->f0xe0_32 << 3);
    if (v8 >= v9) {
        return;
    }
    v10 = (void *)v8;
    while (*(uint64_u *)v10 != a2) {
        v10 = v10 + 8;
        if ((uint64_t)v10 >= v9) {
            return;
        }
    }
    if ((uint32_t)(((uint64_t)v10 - v8) >> 3) == -1) {
        return;
    }
    if (v5 != 0 && (*(uint32_u *)&g_1423c1728 != 0 || *(uint32_u *)&g_1423c1724 != 0)) {
        sub_140da7700(v3, v5);
    }
    sub_140da0c70(a1);
    return;
}
