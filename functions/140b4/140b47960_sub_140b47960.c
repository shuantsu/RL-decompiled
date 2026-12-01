/* sub_140b47960 @ 0x140b47960
 * 694 bytes, 20 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b479ff sub_140330b40
 *   0x140b47a0a sub_140330b40
 *   0x140b47a4b (indirect)
 *   0x140b47a60 (indirect)
 *   0x140b47a85 (indirect)
 *   0x140b47ac1 (indirect)
 *   0x140b47afc (indirect)
 *   0x140b47b46 sub_140b56640
 *   0x140b47b56 sub_140b56640
 *   0x140b47b6c sub_140b56740
 *   0x140b47b82 sub_140b56640
 *   0x140b47b98 sub_140b56740
 *   0x140b47bae sub_140b56640
 *   0x140b47bc4 sub_140b56740
 *   0x140b47bda sub_140b56740
 *   0x140b47bf0 sub_140b56740
 * tail calls:
 *   sub_140b56640
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140b47960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b44390_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b47960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[180];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47960_1) == 212, "");

struct s_140b47960_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47960_0) == 48, "");

struct s_140b47960_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47960_2) == 12, "");

struct s_140b47960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47960_32) == 448, "");

struct s_140b47960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47960_33) == 448, "");

// 0x140b47960 sub_140b47960 (694 bytes)
// likely: that there is no result (heuristic)
void sub_140b47960(struct s_140b47960_0 *a1, struct s_140b47960_1 *a2, struct s_140b47960_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    int32_t v6;
    bool v7;
    uint64_t v8, v11, v12, v13, v14, v16, v17;
    int64_t v9;
    void *v10, *v15, *v18;

    v1 = a1->f0x4_32;
    a1->f0x0_32 = a2->f0x8_32;
    v2 = ((v1 ^ a2->f0xc_32) & 1) ^ a1->f0x4_32;
    a1->f0x4_32 = v2;
    v3 = ((v2 ^ a2->f0xc_32) & 2) ^ v2;
    a1->f0x4_32 = v3;
    v4 = ((v3 ^ a2->f0xc_32) & 4) ^ v3;
    a1->f0x4_32 = v4;
    v5 = ((v4 ^ a2->f0xc_32) & 8) ^ v4;
    a1->f0x4_32 = v5;
    a1->f0x8_64 = a2->f0x10_64;
    a1->f0x10_32 = a2->f0x18_32;
    a1->f0x4_32 = (((a2->f0xd0_32 << 4) ^ v5) & 0x10) ^ v5;
    v6 = a3->f0x8_32;
    v7 = v6 < 1;
    if (!v7) {
        sub_140330b40((void *)a1 + 24, (uint32_t)v6);
        sub_140330b40((void *)a1 + 40, (uint32_t)v6);
        if (!v7) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + a3->f0x0_64);
                if (v10 != NULL) {
                    if ((uint32_t)VCALL(v10, 102)(v10, 8, 0) /* likely */ != 0) {
                        v11 = VCALL(v10, 97)(v10, 0, 0) /* likely */;
                        v12 = v9 << 3;
                        *(uint64_u *)(a1->f0x18_64 + v12) = v11;
                        if (*(uint32_u *)&g_1423b8e00 == 0) {
                            v13 = *(uint64_u *)(a1->f0x18_64 + v12);
                        } else {
                            v13 = VCALL(v10, 97)(v10, 1, 0) /* likely */;
                        }
                        *(uint64_u *)(a1->f0x28_64 + v12) = v13;
                    }
                }
                v14 = v9 << 3;
                if (*(uint64_u *)(a1->f0x18_64 + v14) == 0) {
                    v15 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v16 = VCALL(v15, 97)(v15, 0, 0) /* likely */;
                    *(uint64_u *)(a1->f0x18_64 + v14) = v16;
                }
                if (*(uint64_u *)(a1->f0x28_64 + v14) != 0) goto continue_b16;
                if (*(uint32_u *)&g_1423b8e00 == 0) {
                    v17 = *(uint64_u *)(a1->f0x18_64 + v14);
                } else {
                    v18 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    v17 = VCALL(v18, 97)(v18, 1, 0) /* likely */;
                }
                *(uint64_u *)(a1->f0x28_64 + v14) = v17;
            continue_b16:
                v9 = v9 + 1;
                v8 = v8 + 8;
            } while (v9 < v6);
        }
    }
    sub_140b56640(__noarg, (void *)a2 + 48, (void *)a1 + 56);
    sub_140b56640(a1, (void *)a2 + 88, (void *)a1 + 96);
    sub_140b56740(a1, (void *)a2 + 128, (void *)a1 + 136);
    sub_140b56640(a1, (void *)a2 + 168, (void *)a1 + 176);
    sub_140b56740(a1, (void *)a2 + 216, (void *)a1 + 216);
    sub_140b56640(a1, (void *)a2 + 256, (void *)a1 + 256);
    sub_140b56740(a1, (void *)a2 + 296, (void *)a1 + 296);
    sub_140b56740(a1, (void *)a2 + 336, (void *)a1 + 336);
    sub_140b56740(a1, (void *)a2 + 376, (void *)a1 + 376);
    sub_140b56640(__noarg, (void *)a2 + 416, (void *)a1 + 416); return;
}
