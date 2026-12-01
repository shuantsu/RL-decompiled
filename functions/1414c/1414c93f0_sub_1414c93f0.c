/* sub_1414c93f0 @ 0x1414c93f0
 * 264 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c94ab sub_1414d6d10
 *   0x1414c94be sub_1414ccc20
 *   0x1414c94d6 sub_1414d6d10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c93f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c93f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c93f0_32) == 16, "");

struct s_1414c93f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c93f0_33) == 32, "");

struct s_1414c93f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414c93f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c93f0_34) == 16, "");

struct s_1414c93f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c93f0_35) == 32, "");

struct s_1414c93f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c93f0_36) == 32, "");

// 0x1414c93f0 sub_1414c93f0 (264 bytes)
// likely: that there is no result (heuristic)
void sub_1414c93f0(void *a1, void *a2)
{
    struct s_1414c93f0_32 *v1, *v12;
    struct s_1414c93f0_33 *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v13;
    struct s_1414c93f0_34 *v5, *v11;
    struct s_1414c93f0_36 *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x8_64;
    v4 = v2->f0x1c_32 & v3;
    v5 = (void *)v1 + (((v4 << 2) + 2 + v4) << 3);
    if (v5->f0x0_64 == -2) {
        return;
    }
    if ((*(uint32_u *)(v5->f0x8_64 + 28) & v3) != v4) {
        return;
    }
    v6 = v1->f0x8_64;
    v7 = v4;
    v8 = 0xffffffffffffffff;
    for (;;) {
        v9 = (struct s_1414c93f0_36 *)v5->f0x8_64;
        if ((v9->f0x1c_32 & v6) == v4 && (void *)v9 == v2) {
            v10 = v5->f0x0_64;
            if (v4 != v7) {
                *(uint64_u *)((void *)v1 + v8 * 40 + 16) = v10;
            } else if (v10 != -1) {
                sub_1414d6d10((void *)v5 + 8);
                v11 = (void *)v1 + v10 * 40 + 16;
                v5->f0x0_64 = 0xfffffffffffffffe;
                sub_1414ccc20(v5, v11);
                v5 = v11;
            }
            sub_1414d6d10((void *)v5 + 8);
            v5->f0x0_64 = 0xfffffffffffffffe;
            v12 = *(ptr_u *)a1;
            v12->f0x0_64 = v12->f0x0_64 - 1;
            break;
        }
        v13 = v5->f0x0_64;
        if (v13 == -1) break;
        v5 = (void *)v1 + (((v13 << 2) + 2 + v13) << 3);
        v8 = v7;
        v7 = v13;
    }
    return;
}
