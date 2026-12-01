/* sub_1417d63b0 @ 0x1417d63b0
 * 228 bytes, 3 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d63df (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d63b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d63b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1417d63b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d63b0_0) == 24, "");

struct s_1417d63b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d63b0_2) == 56, "");

struct class_142090108; /* likely: a class, its layout is in types.h */

struct s_1417d63b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64; /* struct class_4654 * */
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d63b0_32) == 68, "");

// 0x1417d63b0 sub_1417d63b0 (228 bytes)
// likely: the result (heuristic)
struct s_1417d63b0_0 *sub_1417d63b0(struct s_1417d63b0_0 *a1, uint32_t a2, struct s_1417d63b0_2 *a3, struct class_142090108 *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    struct s_1417d63b0_32 *v3;

    v1 = a5;
    a1->f0x0_32 = a2;
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = (struct s_1417d63b0_32 *)VCALL(v2, 2)(v2, 72, 479) /* likely */;
    if (v3 == NULL) {
        a1->f0x10_64 = (uint64_t)v3;
        return a1;
    }
    v3->f0x0_64 = 0;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    v3->f0x1c_64 = 0;
    v3->f0x14_64 = 0x3f800000;
    v3->f0x24_64 = 0;
    v3->f0x30_64 = 0;
    v3->f0x40_32 = v1;
    v3->f0x38_64 = (uint64_t)a4;
    v3->f0x0_32 = a3->f0x0_32;
    v3->f0x4_32 = a3->f0x4_32;
    v3->f0x8_32 = a3->f0x8_32;
    v3->f0xc_32 = a3->f0xc_32;
    v3->f0x10_32 = a3->f0x10_32;
    v3->f0x14_32 = a3->f0x14_32;
    v3->f0x18_32 = a3->f0x18_32;
    v3->f0x1c_32 = a3->f0x1c_32;
    v3->f0x20_32 = a3->f0x20_32;
    v3->f0x24_32 = a3->f0x24_32;
    v3->f0x28_32 = a3->f0x28_32;
    v3->f0x30_64 = a3->f0x30_64;
    a1->f0x10_64 = (uint64_t)v3;
    return a1;
}
