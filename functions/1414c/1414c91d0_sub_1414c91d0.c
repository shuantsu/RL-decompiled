/* sub_1414c91d0 @ 0x1414c91d0
 * 283 bytes, 21 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c928a sub_1413c5580
 *   0x1414c92c9 sub_1413c5580
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c91d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c91d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c91d0_32) == 16, "");

struct s_1414c91d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c91d0_33) == 32, "");

struct s_1414c91d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414c91d0_36 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c91d0_34) == 24, "");

struct s_1414c91d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c91d0_35) == 32, "");

struct s_1414c91d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c91d0_36) == 32, "");

// 0x1414c91d0 sub_1414c91d0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_1414c91d0(void *a1, void *a2)
{
    struct s_1414c91d0_32 *v1, *v17;
    struct s_1414c91d0_33 *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v18;
    struct s_1414c91d0_34 *v5, *v13;
    struct s_1414c91d0_36 *v9, *v14, *v15;
    uint32_t v11, v16;
    void *v12;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x8_64;
    v4 = v2->f0x1c_32 & v3;
    v5 = (void *)v1 + ((v4 + ((v4 + 1) << 1)) << 3);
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
        v9 = (struct s_1414c91d0_36 *)v5->f0x8_64;
        if ((v9->f0x1c_32 & v6) == v4 && (void *)v9 == v2) {
            v10 = v5->f0x0_64;
            if (v4 != v7) {
                *(uint64_u *)((void *)v1 + v8 * 24 + 16) = v10;
            } else if (v10 != -1) {
                v11 = v9->f0x18_32;
                v9->f0x18_32 = v11 - 1;
                v12 = (void *)v1 + v10 * 24;
                if (v11 == 1) {
                    sub_1413c5580(v9);
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                v13 = v12 + 16;
                v5->f0x0_64 = v13->f0x0_64;
                v14 = *(ptr_u *)(v12 + 24);
                v5->f0x8_64 = (uint64_t)v14;
                v14->f0x18_32 = v14->f0x18_32 + 1;
                v5->f0x10_64 = *(uint64_u *)(v12 + 32);
                v5 = v13;
            }
            v15 = (struct s_1414c91d0_36 *)v5->f0x8_64;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            v5->f0x0_64 = 0xfffffffffffffffe;
            v17 = *(ptr_u *)a1;
            v17->f0x0_64 = v17->f0x0_64 - 1;
            break;
        }
        v18 = v5->f0x0_64;
        if (v18 == -1) break;
        v5 = (void *)v1 + ((v18 + ((v18 + 1) << 1)) << 3);
        v8 = v7;
        v7 = v18;
    }
    return;
}
