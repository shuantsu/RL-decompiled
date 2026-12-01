/* class_141b9cd78::vf33 @ 0x14093f330
 * name: class_141b9cd78::vf33 (vtable); C name class_141b9cd78__vf33
 * 390 bytes, 11 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093f3a3 (indirect)
 *   0x14093f3a6 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141b9cd78 (slot 33, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 33 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 33 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 33 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 33 of 0x141bad690 vtable_141bad690 [code]
 *   slot 33 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 33 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 33 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: i32@rax class_141b9cd78__vf33(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf31 at 0x14093a7a9, through class_141b9cd78::vf33
 * virtual caller (likely): class_141b9cd78::vf32 at 0x14093c491, through class_141b9cd78::vf33
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_14093f330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[32];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f330_32) == 288, "");

struct s_14093f330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f330_33) == 104, "");

struct s_14093f330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[60];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[23];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f330_34) == 416, "");

struct s_14093f330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f330_35) == 72, "");

// 0x14093f330 class_141b9cd78__vf33 (390 bytes)
// likely: the result (heuristic)
int32_t class_141b9cd78__vf33(struct class_141b9cd78 *this, int32_t a2, int32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v7, v8, v9, v12, v15;
    struct s_14093f330_32 *v2;
    uint64_t v3, v4, v6;
    struct s_14093f330_34 *v5;
    void *v10, *v14;
    int32_t v11, v13;

    v1 = a7;
    v2 = (struct s_14093f330_32 *)a5;
    v3 = v2->f0xc0_64;
    v4 = (v3 == 0 ? (uint64_t)v2 : 0) | v3;
    v5 = *(ptr_u *)(*(uint64_u *)(this->f0x100_64 + 96) + ((int64_t)a2 << 3));
    if (a6 == 0) {
        v6 = (int64_t)a3 * 80 + v5->f0x198_64;
        v2->f0xe8_32 = v2->f0xe8_32 & 0xfffff81f;
        *(ptr_u *)(v4 + 128) = (void *)v5 + 240;
        *(uint32_u *)(v4 + 136) = *(uint32_u *)(v6 + 36);
        v7 = *(uint32_u *)(v6 + 40);
        *(uint32_u *)(v4 + 140) = v7;
        v8 = v7;
    } else {
        if ((v5->f0x170_8 & 1) != 0) {
            v9 = *(uint32_u *)&g_1422c2a40;
            if (v9 == 4 || v9 - 8 <= 4) {
                v10 = (void *)v2->f0x118_64;
                if ((uint32_t)((fn_t)*(uint64_u *)(VCALL(v10, 10)(v10) /* likely */ + 64))() /* likely */ != 0) goto L_b6;
            }
            v2->f0xe8_32 = v2->f0xe8_32 & 0xfffff85f;
            v2->f0xe8_32 = v2->f0xe8_32 | 0x40;
            *(ptr_u *)(v4 + 128) = (void *)v5 + 336;
            *(uint32_u *)(v4 + 136) = 0;
            v11 = v5->f0x188_32;
            v12 = (v11 - (v11 >> 31)) >> 1;
            *(uint32_u *)(v4 + 140) = v12;
            v8 = v12;
            goto L_b8;
        }
    L_b6:
        v2->f0xe8_32 = v2->f0xe8_32 & 0xfffff81f;
        *(ptr_u *)(v4 + 128) = (void *)v5 + 240;
        *(uint32_u *)(v4 + 136) = 0;
        v13 = v5->f0x130_32;
        *(uint32_u *)(v4 + 140) = v13 / 3;
        v2->f0xe8_32 = v2->f0xe8_32 | 0x14;
        v8 = mulhi_s32((uint32_t)v13, 0x55555556) >> 31;
    }
L_b8:
    if (v1 != 0) {
        *(ptr_u *)(v4 + 128) = (void *)v5 + 512;
        v2->f0xe8_32 = v2->f0xe8_32 & 0xfffffa3f;
        v2->f0xe8_32 = v2->f0xe8_32 | 0x220;
        v14 = (void *)(v4 + 136);
        v15 = *(uint32_u *)v14 << 2;
        *(uint32_u *)v14 = v15;
        v8 = v15;
    }
    return v8;
}
