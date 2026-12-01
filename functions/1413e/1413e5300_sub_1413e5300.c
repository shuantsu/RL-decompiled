/* sub_1413e5300 @ 0x1413e5300
 * 165 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e535c sub_1413daea0
 *   0x1413e537e sub_1413e3050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e5300(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e37e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413e5300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e5300_32 * */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[80];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5300_0) == 205, "");

struct s_1413e5300_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* pointer */
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5300_32) == 88, "");

// 0x1413e5300 sub_1413e5300 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1413e5300(struct s_1413e5300_0 *a1, float a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v7;
    struct s_1413e5300_32 *v5;
    void *v6;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = a8;
    v5 = (struct s_1413e5300_32 *)a1->f0x38_64;
    a1->f0x60_32 = a3;
    a1->f0x50_32 = as_u32(a2);
    a1->f0x58_32 = (a4 != 0) | v3 | v2 | v1;
    a1->f0x5c_32 = v4;
    a1->f0x54_32 = 0x3d4ccccd;
    sub_1413daea0((void *)v5 + 72, (void *)v5 + 72, v5->f0x50_64 + 1);
    v6 = (void *)(v5->f0x48_64 + ((v5->f0x50_64 * 5 - 5) << 3));
    if (v6 != NULL) {
        sub_1413e3050(v6, (void *)a1 + 80);
    }
    v7 = v5->f0x50_32;
    a1->f0xcc_8 = a1->f0xcc_8 | 2;
    a1->f0x78_32 = v7;
    return;
}
