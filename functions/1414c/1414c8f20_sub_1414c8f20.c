/* sub_1414c8f20 @ 0x1414c8f20
 * 330 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c8fbe sub_1413c5610
 *   0x1414c9010 sub_1414e2e90
 *   0x1414c9024 sub_1414cc990
 *   0x1414c903e sub_1414e2e90
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c8f20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c8f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8f20_32) == 16, "");

struct s_1414c8f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8f20_33) == 32, "");

struct s_1414c8f20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414c8f20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8f20_34) == 16, "");

struct s_1414c8f20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8f20_35) == 32, "");

struct s_1414c8f20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c8f20_36) == 32, "");

// 0x1414c8f20 sub_1414c8f20 (330 bytes)
// likely: that there is no result (heuristic)
void sub_1414c8f20(void *a1, void *a2)
{
    struct s_1414c8f20_32 *v1, *v12;
    uint64_t v2, v3, v5, v6, v9, v10, v13;
    struct s_1414c8f20_34 *v4, *v11;
    struct s_1414c8f20_36 *v7;
    void *v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)a2 + 28) & v2;
    v4 = (void *)v1 + (((v3 << 3) + 2 + v3) << 3);
    if (v4->f0x0_64 == -2) {
        return;
    }
    if ((*(uint32_u *)(v4->f0x8_64 + 28) & v2) != v3) {
        return;
    }
    v5 = v3;
    v6 = 0xffffffffffffffff;
    for (;;) {
        v7 = (struct s_1414c8f20_36 *)v4->f0x8_64;
        if ((v7->f0x1c_32 & v1->f0x8_64) == v3) {
            v8 = *(ptr_u *)a2;
            if (v7->f0x10_64 == 0) {
                sub_1413c5610(v7);
            }
            if (*(uint64_u *)(*(uint64_u *)v8 + 16) == *(uint64_u *)(v4->f0x8_64 + 16)) {
                v9 = v4->f0x0_64;
                if (v3 != v5) {
                    *(uint64_u *)(*(uint64_u *)a1 + v6 * 72 + 16) = v9;
                } else if (v9 != -1) {
                    v10 = *(uint64_u *)a1 + v9 * 72;
                    sub_1414e2e90(v4);
                    v11 = (struct s_1414c8f20_34 *)(v10 + 16);
                    v4->f0x0_64 = v11->f0x0_64;
                    sub_1414cc990((void *)v4 + 8, v10 + 24);
                    v4 = v11;
                }
                sub_1414e2e90(v4);
                v12 = *(ptr_u *)a1;
                v12->f0x0_64 = v12->f0x0_64 - 1;
                break;
            }
        }
        v13 = v4->f0x0_64;
        if (v13 == -1) break;
        v1 = *(ptr_u *)a1;
        v4 = (void *)v1 + (((v13 << 3) + 2 + v13) << 3);
        v6 = v5;
        v5 = v13;
    }
    return;
}
