/* sub_1414527f0 @ 0x1414527f0
 * 195 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145280e sub_141452550
 *   0x14145281a sub_141379ed0
 *   0x14145287f memcpy (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414527f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414527f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414527f0_1) == 8, "");

struct s_1414527f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414527f0_0) == 40, "");

struct s_1414527f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414527f0_32) == 16, "");

// 0x1414527f0 sub_1414527f0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_1414527f0(struct s_1414527f0_0 *a1, struct s_1414527f0_1 *a2)
{
    int64_t v1;
    uint64_t v2, v5, v6;
    struct s_1414527f0_32 *v3;
    void *v4, *v7;

    sub_141379ed0(a2, sub_141452550(a1) + 1);
    v1 = 0;
    v2 = 0;
    while ((uint64_t)a1 != 0xffffffffffffffe8 && v1 >= 0) {
        if (v1 >= (int32_t)a1->f0x20_32) break;
        v3 = *(ptr_u *)(a1->f0x18_64 + (v1 << 3));
        v4 = (void *)v3->f0x0_64;
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            v6 = v5 - 1;
            if (v4 == NULL) {
                v7 = NULL;
            } else if (v6 < v5) {
                v7 = v4 + (v6 << 1);
            } else {
                v7 = NULL;
            }
            if (*(uint16_u *)v7 == 0) {
                v5 = v6;
            }
        }
        memcpy(a2->f0x0_64 + (v2 << 1), v4, v5 << 1) /* likely */;
        v2 = v2 + v5;
        if (v1 < (int64_t)a1->f0x20_64) {
            v1 = v1 + 1;
        }
    }
    *(uint16_u *)(a2->f0x0_64 + (v2 << 1)) = 0;
    return;
}
