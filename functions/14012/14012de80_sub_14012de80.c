/* sub_14012de80 @ 0x14012de80
 * 395 bytes, 8 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012deaf sub_1400857c0
 *   0x14012df07 sub_14008ad20
 *   0x14012df86 (indirect)
 *   0x14012df92 (indirect)
 *   0x14012df9f (indirect)
 *   0x14012dfc5 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251bcb0 g_14251bcb0 arg
 * interface:
 *   signature: i32@rax sub_14012de80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012de80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012de80_0) == 152, "");

struct s_14012de80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012de80_32) == 24, "");

// 0x14012de80 sub_14012de80 (395 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14012de80(struct s_14012de80_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4;
    struct s_14012de80_32 *v5;
    int32_t v6;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;

    sub_1400857c0(local_88, 0);
    *(uint64_u *)local_88 = 0x142002230;
    *(uint64_u *)&local_88[8] = 0x141fffd20;
    local_70 = (uint64_t)a1 + 32;
    local_58 = 0;
    local_68 = 0;
    local_48 = 0;
    sub_14008ad20(local_88, &g_14251bcb0, 0xffffffff) /* likely */;
    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x88_64;
    if (v1 == a1->f0x90_64 + v1 - 1) {
        return 0;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = 1;
    do {
        v4 = v3;
        v5 = *(ptr_u *)v2;
        local_90 = *(uint64_u *)(*(uint64_u *)(v5->f0x8_64 + (((v5->f0x10_64 - 1) & (v1 >> 1)) << 3)) + ((uint64_t)((uint32_t)v1 & 1) << 3));
        VCALL(local_88, 32)(local_88, a2, &local_90, a4, 1) /* likely */;
        if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 0) {
            v6 = (uint32_t)VCALL(a1, 15)(a1) /* likely */;
            VCALL(a2, 35)(a2, a4, 0, 0, v6 < 1 ? -1 : v6, 1) /* likely */;
        }
        if (v3 >= a3) break;
        v1 = v1 + 1;
        v3 = v3 + 1;
    } while (v1 != a1->f0x90_64 + a1->f0x88_64 - 1);
    return v4;
}
