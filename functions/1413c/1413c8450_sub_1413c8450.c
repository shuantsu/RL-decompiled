/* sub_1413c8450 @ 0x1413c8450
 * 225 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c84fb sub_1413797e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c8450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8450_1 { /* likely: the fields this function accesses */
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8450_1) == 44, "");

struct s_1413c8450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8450_32) == 204, "");

struct s_1413c8450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c8450_33) == 204, "");

// 0x1413c8450 sub_1413c8450 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1413c8450(void *a1, struct s_1413c8450_1 *a2)
{
    uint64_t v1;
    struct s_1413c8450_32 *v2;
    struct s_1413c8450_33 *v3;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40);
    if (v2->f0xa0_32 == a2->f0x0_32 && v2->f0xa4_32 == a2->f0x4_32 && v2->f0xa8_32 == a2->f0x8_32 && v2->f0xac_32 == a2->f0xc_32 && v2->f0xb0_32 == a2->f0x10_32 && v2->f0xb4_32 == a2->f0x14_32 && v2->f0xb8_32 == a2->f0x18_32 && v2->f0xbc_32 == a2->f0x1c_32 && v2->f0xc0_32 == a2->f0x20_32 && v2->f0xc4_32 == a2->f0x24_32) {
        if (v2->f0xc8_32 == a2->f0x28_32) {
            return;
        }
    }
    v3 = (struct s_1413c8450_33 *)sub_1413797e0(a1, 4096);
    *(uint128_u *)((void *)v3 + 160) = *(uint128_u *)a2;
    *(uint128_u *)((void *)v3 + 176) = *(uint128_u *)&a2->f0x10_32;
    v3->f0xc0_64 = a2->f0x20_64;
    v3->f0xc8_32 = a2->f0x28_32;
    return;
}
