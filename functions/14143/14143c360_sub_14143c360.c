/* sub_14143c360 @ 0x14143c360
 * 191 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143c3ad (indirect)
 *   0x14143c3e3 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143c360(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143c360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14143c360_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14143c360_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c360_0) == 48, "");

struct s_14143c360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c360_32) == 96, "");

struct s_14143c360_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* struct s_14143c360_16 * */
            uint64_t f0x10_64; /* struct s_14143c360_0 * */
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143c360_16) == 40, "");

// 0x14143c360 sub_14143c360 (191 bytes)
// likely: the result (heuristic)
struct s_14143c360_16 *sub_14143c360(struct s_14143c360_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_14143c360_16 *v3;

    v1 = ((uint8_t)a3 & 0x10) == 0 ? (uint32_t)4 : 14;
    v2 = *(ptr_u *)(a1->f0x18_64 + 88);
    v3 = (struct s_14143c360_16 *)VCALL(v2, 10)(v2, ((uint64_t)(v1 - 1) << 2) + 48, 0) /* likely */;
    if (v3 != NULL) {
        v3->f0x18_64 = 0;
        v3->f0x20_32 = 0;
        v3->f0x24_32 = 1;
        v3->f0x10_64 = (uint64_t)a1;
        v3->f0x20_16 = v1;
        v3->f0x22_16 = a3;
        memcpy((void *)v3 + 40, a2, (uint64_t)v1 << 2) /* likely */;
        v3->f0x0_64 = a1->f0x28_64;
        v3->f0x8_64 = (uint64_t)&a1->f0x28_64;
        *(ptr_u *)(a1->f0x28_64 + 8) = v3;
        a1->f0x28_64 = (uint64_t)v3;
    }
    return v3;
}
