/* sub_1409c7bd0 @ 0x1409c7bd0
 * 123 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c7c0c void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1409c7c2f sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c7bd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c7bd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409c7bd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7bd0_0) == 16, "");

// 0x1409c7bd0 sub_1409c7bd0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_1409c7bd0(struct s_1409c7bd0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            eh_vector_destructor_iterator(a1->f0x0_64 + 8 + v2, 32, 7, sub_1403ed7b0);
            v2 = v2 + 232;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
