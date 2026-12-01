/* sub_14137bd00 @ 0x14137bd00
 * 240 bytes, 21 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137bd9e sub_14135f700
 *   0x14137bdb1 sub_14137bfc0
 *   0x14137bdd3 sub_14135f700
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14137bd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137bd00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137bd00_32) == 16, "");

struct s_14137bd00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14137bd00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137bd00_33) == 24, "");

struct s_14137bd00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137bd00_34) == 20, "");

// 0x14137bd00 sub_14137bd00 (240 bytes)
// likely: that there is no result (heuristic)
void sub_14137bd00(void *a1, void *a2)
{
    struct s_14137bd00_32 *v1, *v11;
    int32_t v2;
    uint64_t v3, v5, v6, v7, v12;
    struct s_14137bd00_33 *v4, *v9;
    struct s_14137bd00_34 *v8, *v10;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_64 & v2;
    v4 = (void *)v1 + ((v3 + ((v3 + 1) << 1)) << 3);
    if (v4->f0x0_64 == -2 || v4->f0x8_64 != v3) {
        return;
    }
    v5 = v3;
    v6 = 0xffffffffffffffff;
    for (;;) {
        if (v4->f0x8_64 == v3) {
            if (*(uint32_u *)(v4->f0x10_64 + 16) == (uint32_t)v2) {
                v7 = v4->f0x0_64;
                if (v3 != v5) {
                    *(uint64_u *)((void *)v1 + v6 * 24 + 16) = v7;
                } else if (v7 != -1) {
                    v8 = (struct s_14137bd00_34 *)v4->f0x10_64;
                    if (v8 != NULL) {
                        sub_14135f700(v8);
                    }
                    v9 = (void *)v1 + v7 * 24 + 16;
                    v4->f0x0_64 = 0xfffffffffffffffe;
                    sub_14137bfc0(v4, v9);
                    v4 = v9;
                }
                v10 = (struct s_14137bd00_34 *)v4->f0x10_64;
                if (v10 != NULL) {
                    sub_14135f700(v10);
                }
                v4->f0x0_64 = 0xfffffffffffffffe;
                v11 = *(ptr_u *)a1;
                v11->f0x0_64 = v11->f0x0_64 - 1;
                break;
            }
        }
        v12 = v4->f0x0_64;
        if (v12 == -1) break;
        v4 = (void *)v1 + ((v12 + ((v12 + 1) << 1)) << 3);
        v6 = v5;
        v5 = v12;
    }
    return;
}
