/* sub_1414f4700 @ 0x1414f4700
 * 197 bytes, 25 blocks, 54 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1414f4700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f4700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f4700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4700_32) == 48, "");

struct s_1414f4700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f4700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4700_33) == 32, "");

struct s_1414f4700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint64_t f0x418_64;
    uint64_t f0x420_64;
    uint64_t f0x428_64;
    uint64_t f0x430_64;
    uint64_t f0x438_64;
    uint64_t f0x440_64;
    uint8_t _pad_0x448[184];
    uint64_t f0x500_64;
    uint64_t f0x508_64;
    uint64_t f0x510_64;
    uint64_t f0x518_64;
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4700_34) == 1320, "");

// 0x1414f4700 sub_1414f4700 (197 bytes)
// likely: the result (heuristic)
int32_t sub_1414f4700(void *a1, void *a2)
{
    struct s_1414f4700_34 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 40) + 24);
    v2 = *(uint64_u *)a2;
    if (v1->f0x410_64 == v2) {
        return 1;
    }
    if (v1->f0x418_64 == v2) {
        return 2;
    }
    if (v1->f0x420_64 == v2) {
        return 4;
    }
    if (v1->f0x428_64 == v2) {
        return 8;
    }
    if (v1->f0x430_64 == v2) {
        return 16;
    }
    if (v1->f0x438_64 == v2) {
        return 32;
    }
    if (v1->f0x440_64 == v2) {
        return 64;
    }
    if (v1->f0x500_64 == v2) {
        return 128;
    }
    if (v1->f0x508_64 == v2) {
        return 256;
    }
    if (v1->f0x510_64 == v2) {
        return 512;
    }
    if (v1->f0x518_64 == v2) {
        return 1024;
    }
    if (v1->f0x520_64 != v2) {
        return 0;
    }
    return 2048;
}
