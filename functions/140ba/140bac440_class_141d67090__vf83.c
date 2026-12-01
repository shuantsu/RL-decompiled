/* class_141d67090::vf83 @ 0x140bac440
 * name: class_141d67090::vf83 (vtable); C name class_141d67090__vf83
 * 643 bytes, 17 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddea0
 * calls:
 *   0x140bac4c5 class_141b5ee58::class_141b5ee58
 *   0x140bac4d1 atexit
 *   0x140bac4de sub_14033faa0
 *   0x140bac4ec sub_1403488f0
 *   0x140bac502 sub_1403488f0
 *   0x140bac523 sub_1403488f0
 *   0x140bac53c sub_1403488f0
 *   0x140bac555 sub_1403488f0
 *   0x140bac56d sub_140348940
 *   0x140bac58e sub_140348940
 *   0x140bac5af sub_140348940
 *   0x140bac5cc sub_140348940
 *   0x140bac5e0 sub_140ba7ba0
 *   0x140bac64e (indirect)
 *   0x140bac66d (indirect)
 *   0x140bac694 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250a7e0 g_14250a7e0 arg
 *   0x14250a870 g_14250a870 read 8
 *   0x14250a880 g_14250a880 read 4
 *   0x14250a888 g_14250a888 read|write 4
 * class: class_141d67090 (slot 83, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 83 of 0x141d67090 vtable_141d67090 [code]
 *   slot 83 of 0x141d67378 vtable_141d67378 [code]
 *   slot 83 of 0x141d678e8 vtable_141d678e8 [code]
 *   slot 83 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: void class_141d67090__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x90_64 */

struct s_140bac440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* struct s_140bac440_32 * */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac440_32) == 209, "");

struct s_140bac440_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140bac440_34 * */
    uint8_t _pad_0xc8[196];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[136];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[336];
    uint64_t f0x380_64; /* pointer */
    uint8_t _pad_0x388[52];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[96];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[3080];
    uint32_t f0x102c_32;
    uint8_t _pad_0x1030[144];
    uint32_t f0x10c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac440_33) == 4292, "");

struct s_140bac440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[152];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bac440_34) == 392, "");

// 0x140bac440 class_141d67090__vf83 (643 bytes)
// likely: that there is no result (heuristic)
void class_141d67090__vf83(struct class_141d67090 *this, uint32_t a2)
{
    struct s_140bac440_32 *v1;
    struct s_140bac440_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t v5, v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140bac440_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0xcc_32 != a2) goto continue_b15;
        if ((v1->f0xd0_8 & 1) != 0) goto continue_b15;
        v2 = (struct s_140bac440_33 *)this->f0x60_64;
        v3 = v2->f0xc0_64 + 388;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v2->f0x22c_32 = 1;
        v4 = *(uint32_u *)&g_14250a888;
        if (((uint8_t)v4 & 1) == 0) {
            *(uint32_u *)&g_14250a888 = v4 | 1;
            class_141b5ee58__ctor((struct class_141b5ee58 *)&g_14250a7e0, 64);
            atexit(sub_141a205d0);
        }
        sub_14033faa0(&g_14250a7e0);
        sub_1403488f0(&g_14250a7e0, 0);
        sub_1403488f0(&g_14250a7e0, (v1->f0xd0_8 & 6) != 0);
        v5 = v1->f0xd0_8;
        v6 = (v5 >> 1) & 1;
        if (v6 != 0 || (v5 & 4) != 0) {
            sub_1403488f0(&g_14250a7e0, v6);
            sub_1403488f0(&g_14250a7e0, (v1->f0xd0_8 >> 2) & 1);
        }
        sub_1403488f0(&g_14250a7e0, (v1->f0xd0_8 >> 3) & 1);
        sub_140348940(&g_14250a7e0, v1->f0xc0_32, 2048);
        if ((v1->f0xd0_8 & 8) != 0) {
            sub_140348940(&g_14250a7e0, v1->f0xc8_32, 1024);
        }
        if ((v1->f0xd0_8 & 0xa) != 0) {
            sub_140348940(&g_14250a7e0, v1->f0xc4_32, 8);
        }
        sub_140348940(&g_14250a7e0, v1->f0xa0_32, v2->f0x18c_32 << 3);
        sub_140ba7ba0(v2, *(uint32_u *)&g_14250a880 + v1->f0xa0_32);
        v2->f0x228_32 = 0;
        v1->f0xcc_32 = v2->f0x102c_32;
        v1->f0xb8_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v2->f0xc0_64 + 232));
        *(uint32_u *)shadow_0 = v2->f0x3bc_32;
        *(uint32_u *)&shadow_0[4] = v2->f0x420_32;
        v2->f0x218_64 = *(uint64_u *)shadow_0;
        VCALL(&v2->f0x380_64, 3)((void *)v2 + 896, *(uint64_u *)&g_14250a870, *(uint32_u *)&g_14250a880) /* likely */;
        VCALL(&v2->f0x380_64, 3)((void *)v2 + 896, v1->f0x90_64, v1->f0xa0_32) /* likely */;
        if (v2->f0x10c0_32 + v2->f0x420_32 == v2->f0x18c_32 << 3) {
            VCALL(v2, 85)(v2, 0, 0) /* likely */;
        }
    continue_b15:
        v1 = (struct s_140bac440_32 *)v1->f0xa8_64;
    } while (v1 != NULL);
    return;
}
