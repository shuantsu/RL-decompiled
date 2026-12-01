/* sub_1413e8e30 @ 0x1413e8e30
 * 271 bytes, 23 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8e91 sub_14135f720
 *   0x1413e8ef9 (indirect)
 *   0x1413e8f21 memmove (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e8e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e8e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413e8e30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8e30_0) == 296, "");

struct s_1413e8e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8e30_32) == 64, "");

struct s_1413e8e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8e30_33) == 12, "");

struct s_1413e8e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8e30_34) == 32, "");

// 0x1413e8e30 sub_1413e8e30 (271 bytes)
// likely: that there is no result (heuristic)
void sub_1413e8e30(struct s_1413e8e30_0 *a1, void *a2)
{
    struct s_1413e8e30_32 *v1, *v6;
    uint64_t v2, v3, v7, v9, v10, v11;
    struct s_1413e8e30_33 *v4;
    struct s_1413e8e30_34 *v5;
    void *v8, *v12;

    v1 = (struct s_1413e8e30_32 *)a1->f0x120_64;
    if (v1 == NULL || a2 == NULL) {
        return;
    }
    if (v1->f0x18_64 != 0) {
        v2 = 0;
        do {
            v3 = v1->f0x10_64 + (v2 << 3);
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            v5 = *(ptr_u *)v3;
            if (v5->f0x18_64 == (uint64_t)a2) {
                v5->f0x18_64 = 0;
            }
            sub_14135f720(v5);
            v1 = (struct s_1413e8e30_32 *)a1->f0x120_64;
            v2 = v2 + 1;
        } while (v2 < v1->f0x18_64);
    }
    v6 = (struct s_1413e8e30_32 *)a1->f0x120_64;
    v7 = v6->f0x30_64;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)v6->f0x28_64;
    v9 = 0;
    while (*(uint64_u *)v8 != (uint64_t)a2) {
        v9 = v9 + 1;
        if (v9 >= v7) {
            return;
        }
        v8 = v8 + 8;
    }
    if (v7 != 1) {
        v10 = v6->f0x28_64 + (v9 << 3);
        memmove(v10, v10 + 8, ((v7 - v9) << 3) - 8) /* likely */;
        v6->f0x30_64 = v6->f0x30_64 - 1;
    } else {
        if ((v6->f0x38_64 & 0xfffffffffffffffe) != 0) {
            v11 = v6->f0x28_64;
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v11, v7) /* likely */;
                v6->f0x28_64 = 0;
            }
            v6->f0x38_64 = 0;
        }
        v6->f0x30_64 = 0;
    }
    return;
}
