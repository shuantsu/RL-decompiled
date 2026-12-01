/* sub_140e85410 @ 0x140e85410
 * 638 bytes, 12 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e85460 (indirect)
 *   0x140e8548b (indirect)
 *   0x140e8551e sub_140324820
 *   0x140e855a3 sub_140f6a270
 *   0x140e8561f sub_1402d3fe0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e85410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e85410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85410_1) == 48, "");

struct s_140e85410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint64_t f0x118_64; /* pointer */
            uint32_t f0x120_32;
            uint8_t _pad_0x124[92];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint64_t f0x198_64;
            uint32_t f0x1a0_32;
            uint64_t f0x1a4_64;
            uint32_t f0x1ac_32;
            uint64_t f0x1b0_64;
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint32_t f0x1c8_32;
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[392];
            uint64_t f0x188_64;
            uint64_t f0x190_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85410_0) == 472, "");

// 0x140e85410 sub_140e85410 (638 bytes)
// likely: that there is no result (heuristic)
void sub_140e85410(struct s_140e85410_0 *a1, struct s_140e85410_1 *a2)
{
    void *v1, *v3, *v4, *v9, *v10;
    uint64_t v2, v6, v7;
    uint32_t v5;
    int32_t v8, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    local_98 = 0;
    local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    *(uint64_u *)local_48 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x1a4_64 = *(uint64_u *)&local_78[4];
    a1->f0x1ac_32 = 0;
    if ((void *)&a1->f0x1b0_64 != local_68) {
        v6 = a1->f0x1b0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a1->f0x1b0_64 = 0;
        a1->f0x1b8_32 = 0;
        a1->f0x1bc_32 = *(uint32_u *)&local_68[12];
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_32 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1cc_32 = 0;
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_32 = *(uint32_u *)&local_48[4];
    if ((int32_t)a1->f0x120_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = (void *)(a1->f0x118_64 + v7);
        sub_140f6a270(a1, v5, v9);
        v10 = v9 + 76;
        if (*(float_u *)v10 > a1->f0x1cc_f32) {
            a1->f0x180_64 = *(uint64_u *)v9;
            a1->f0x188_32 = *(uint32_u *)(v9 + 8);
            a1->f0x18c_32 = *(uint32_u *)(v9 + 12);
            a1->f0x190_32 = *(uint32_u *)(v9 + 16);
            a1->f0x194_32 = *(uint32_u *)(v9 + 20);
            a1->f0x198_64 = *(uint64_u *)(v9 + 24);
            a1->f0x1a0_32 = *(uint32_u *)(v9 + 32);
            a1->f0x1a4_64 = *(uint64_u *)(v9 + 36);
            a1->f0x1ac_32 = *(uint32_u *)(v9 + 44);
            sub_1402d3fe0((void *)a1 + 432, v9 + 48);
            a1->f0x1c0_32 = *(uint32_u *)(v9 + 64);
            a1->f0x1c4_32 = *(uint32_u *)(v9 + 68);
            a1->f0x1c8_32 = *(uint32_u *)(v9 + 72);
            a1->f0x1cc_32 = *(uint32_u *)v10;
            a1->f0x1d0_32 = *(uint32_u *)(v9 + 80);
            a1->f0x1d4_32 = *(uint32_u *)(v9 + 84);
        }
        v11 = v8 + 1;
        v7 = v7 + 88;
        v8 = v11;
    } while (v8 < (int32_t)a1->f0x120_32);
    return;
}
