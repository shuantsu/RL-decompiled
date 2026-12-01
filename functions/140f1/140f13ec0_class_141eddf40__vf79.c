/* class_141eddf40::vf79 @ 0x140f13ec0
 * name: class_141eddf40::vf79 (vtable); C name class_141eddf40__vf79
 * 622 bytes, 23 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13f10 sub_140324c10
 *   0x140f13f1f sub_14037bae0
 *   0x140f13f52 sub_140324c10
 *   0x140f13f5f sub_14037bae0
 *   0x140f13f91 sub_140324c10
 *   0x140f13fbe sub_1402d7bd0
 *   0x140f13fe2 sub_140324c10
 *   0x140f13fff memset (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141eddf40 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141eddf40 vtable_141eddf40 [code]
 * interface:
 *   signature: void class_141eddf40__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eddf40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_64, f0x78_32, f0x7c_32, f0x80_64, f0x88_32, f0x8c_32, f0x90_64, f0x98_32, f0x9c_32 */

struct s_140f13ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13ec0_32) == 488, "");

struct s_140f13ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
    uint32_t f0x5f8_32;
    uint64_t f0x5fc_64;
    uint32_t f0x604_32;
    uint64_t f0x608_64;
    uint32_t f0x610_32;
    uint32_t f0x614_32;
    uint32_t f0x618_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13ec0_33) == 1564, "");

struct s_140f13ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13ec0_34) == 492, "");

// 0x140f13ec0 class_141eddf40__vf79 (622 bytes)
// likely: that there is no result (heuristic)
void class_141eddf40__vf79(struct class_141eddf40 *this)
{
    int32_t v1, v5, v6, v7, v8, v23, v24, v25, v26, v28;
    uint64_t v2, v3, v4, v9, v12, v14, v17, v19, v27;
    struct s_140f13ec0_33 *v10;
    uint128_t v11, v20, v21, v22;
    uint32_t v13, v15, v16;
    void *v18;
    uint8_t local_48[32];
    uint8_t local_28[16];

    v1 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 484);
    this->f0x78_32 = 0;
    if (this->f0x7c_32 != (uint32_t)v1) {
        this->f0x7c_32 = v1;
        v2 = this->f0x70_64;
        if (v2 != 0 || v1 >= 1) {
            this->f0x70_64 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 112, (uint32_t)v1);
    this->f0x88_32 = 0;
    if (this->f0x8c_32 != (uint32_t)v1) {
        this->f0x8c_32 = v1;
        v3 = this->f0x80_64;
        if (v3 != 0 || v1 >= 1) {
            this->f0x80_64 = sub_140324c10(v3, (uint32_t)(v1 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 128, (uint32_t)v1);
    this->f0x98_32 = 0;
    if (this->f0x9c_32 != (uint32_t)v1) {
        this->f0x9c_32 = v1;
        v4 = this->f0x90_64;
        if (v4 != 0 || v1 >= 1) {
            this->f0x90_64 = sub_140324c10(v4, (uint32_t)(v1 * 112), 8) /* likely */;
        }
    }
    v5 = this->f0x98_32;
    v6 = this->f0x9c_32;
    v7 = v5 + v1;
    this->f0x98_32 = v7;
    if (v7 > v6) {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 112);
        this->f0x9c_32 = v8;
        v9 = this->f0x90_64;
        if (v9 != 0 || v8 >= 1) {
            this->f0x90_64 = sub_140324c10(v9, (uint32_t)(v8 * 112), 8) /* likely */;
        }
    }
    memset((int64_t)v5 * 112 + this->f0x90_64, 0, (int64_t)v1 * 112) /* likely */;
    v10 = (struct s_140f13ec0_33 *)this->f0x40_64;
    v11 = *(uint128_u *)((void *)v10 + 1504);
    *(uint32_u *)&local_48[8] = v10->f0x5f8_32;
    v12 = v10->f0x5f0_64;
    *(uint32_u *)&local_48[20] = v10->f0x604_32;
    v13 = v10->f0x610_32;
    *(uint64_u *)local_48 = v12;
    v14 = v10->f0x5fc_64;
    *(uint32_u *)local_28 = v13;
    v15 = *(uint32_u *)&local_28[8] & 0xfffffffd;
    *(uint64_u *)&local_48[12] = v14;
    *(uint64_u *)&local_48[24] = v10->f0x608_64;
    v16 = v10->f0x618_32 & 2;
    *(uint32_u *)&local_28[4] = v10->f0x614_32;
    v17 = (int64_t)(int32_t)this->f0x98_32 * 112;
    *(uint32_u *)&local_28[8] = v16 | v15 | 1;
    v18 = (void *)this->f0x90_64;
    v19 = v17 + (uint64_t)v18;
    v20 = *(uint128_u *)local_28;
    v21 = *(uint128_u *)&local_48[16];
    v22 = *(uint128_u *)local_48;
    while ((uint64_t)v18 != v19) {
        *(uint128_u *)v18 = v11;
        *(uint128_u *)(v18 + 16) = v22;
        *(uint128_u *)(v18 + 32) = v21;
        *(uint128_u *)(v18 + 48) = v20;
        v18 = v18 + 112;
    }
    v23 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 488);
    v24 = v23 - v1 + 1;
    v25 = v24 > -1 ? v24 : 0;
    v26 = v23;
    while (v26 >= v25) {
        v27 = (int64_t)(v26 % (int32_t)this->f0x78_32) << 2;
        *(uint32_u *)(this->f0x70_64 + v27) = v26;
        v28 = v26 - 1;
        *(uint32_u *)(this->f0x80_64 + v27) = 1;
        v26 = v28;
    }
    return;
}
