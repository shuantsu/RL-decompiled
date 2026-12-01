/* sub_1413b5830 @ 0x1413b5830
 * 269 bytes, 17 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b58f7 (indirect)
 *   0x1413b590b (indirect)
 *   0x1413b5923 sub_1413b64c0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b5830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5830_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5830_2) == 16, "");

struct s_1413b5830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5830_32) == 16, "");

struct s_1413b5830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5830_33) == 24, "");

struct s_1413b5830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5830_34) == 24, "");

struct s_1413b5830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5830_35) == 24, "");

// 0x1413b5830 sub_1413b5830 (269 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5830(void *a1, void *a2, struct s_1413b5830_2 *a3)
{
    void *v1, *v5, *v11, *v13;
    uint64_t v2, v3, v9, v10;
    struct s_1413b5830_32 *v4;
    int64_t v6, v8;
    struct s_1413b5830_33 *v7;
    struct s_1413b5830_34 *v12;
    struct s_1413b5830_35 *v14;

    v1 = (void *)a3->f0x0_64;
    v2 = 8;
    v3 = 5381;
    do {
        v3 = v3 * 0x1003f + *(uint8_t *)(v1 + v2 - 1);
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = *(ptr_u *)a1;
    if (v4 == NULL) {
        sub_1413b64c0(a1, a2, a3, v3);
        return;
    }
    v5 = (void *)v4 + 16;
    v6 = v4->f0x8_64 & v3;
    v7 = v5 + (v6 << 5);
    if (v7->f0x0_64 == -2 || v7->f0x8_64 != (uint64_t)v6) {
        sub_1413b64c0(a1, a2, a3, v3);
        return;
    }
    v8 = v6;
    for (;;) {
        if (v7->f0x8_64 == (uint64_t)v6) {
            v9 = *(uint64_u *)v1;
            if (v7->f0x10_64 == v9) {
                if (v8 < 0) break;
                v10 = ((v8 + 1) << 5) + (uint64_t)v4;
                *(uint64_u *)v10 = v9;
                v11 = (void *)a3->f0x8_64;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    VCALL(&v12->f0x10_64, 1)((void *)v12 + 16, v8, v6, v4) /* likely */;
                }
                v13 = (void *)(v10 + 8);
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    VCALL(&v14->f0x10_64, 2)((void *)v14 + 16) /* likely */;
                }
                *(uint64_u *)v13 = *(uint64_u *)v11;
                return;
            }
        }
        v8 = v7->f0x0_64;
        if (v8 == -1) break;
        v7 = v5 + (v8 << 5);
    }
    sub_1413b64c0(a1, a2, a3, v3);
    return;
}
