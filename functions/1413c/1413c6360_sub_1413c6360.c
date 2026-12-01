/* sub_1413c6360 @ 0x1413c6360
 * 112 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c63b3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413c6360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6360_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6360_1) == 16, "");

struct s_1413c6360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6360_0) == 16, "");

// 0x1413c6360 sub_1413c6360 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1413c6360(struct s_1413c6360_0 *a1, struct s_1413c6360_1 *a2)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v6;
    uint32_t v5;

    v1 = a1->f0x0_64;
    if ((a2->f0x0_8 & 1) == 0) {
        v2 = a2->f0x8_64;
    } else {
        v3 = a2->f0x0_64 & 0xfffffffffffffffe;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v2 = 0;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v4 = (void *)(v1 & 0xfffffffffffffffe);
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v4) /* likely */;
        }
    }
    v7 = a2->f0x0_64;
    a1->f0x8_64 = v2;
    a1->f0x0_64 = v7;
    return;
}
