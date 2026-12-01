/* sub_1418b7420 @ 0x1418b7420
 * 194 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b7466 (indirect)
 *   0x1418b7483 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418b7420(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417eca00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418b7420_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7420_0) == 96, "");

// 0x1418b7420 sub_1418b7420 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1418b7420(struct s_1418b7420_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7, v8, v9, v10;
    void *v5, *v6;

    v1 = a2 * 28;
    v2 = (uint32_t)(a3 * 3) << 4;
    v3 = (a4 << 4) + v2 + v1;
    if (a1->f0x8_32 - a1->f0x0_32 < v3) {
        v4 = a1->f0x0_64;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1425578d0;
            VCALL(v5, 5)(v5, v4) /* likely */;
            a1->f0x0_64 = 0;
        }
        v6 = *(ptr_u *)&g_1425578d0;
        v7 = VCALL(v6, 2)(v6, v3, 266) /* likely */;
        a1->f0x0_64 = v7;
        a1->f0x8_64 = v7 + v3;
    }
    v8 = a1->f0x0_64;
    v9 = v8 + v1;
    v10 = v1 + (uint64_t)v2 + v8;
    a1->f0x20_64 = v9;
    a1->f0x28_64 = v9;
    a1->f0x50_64 = v9;
    a1->f0x10_64 = v8;
    a1->f0x18_64 = v8;
    a1->f0x30_64 = v10;
    a1->f0x38_64 = v10;
    a1->f0x48_64 = v8;
    a1->f0x58_64 = v10;
    a1->f0x40_64 = 0;
    return;
}
