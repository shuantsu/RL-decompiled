/* sub_140f6fe90 @ 0x140f6fe90
 * 533 bytes, 11 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6fec8 sub_140f52c10
 *   0x140f6fed2 sub_1403378d0
 *   0x140f6feda sub_140f002b0
 *   0x140f6ff1b sub_1403a9c70
 *   0x140f6ff2e (indirect)
 *   0x140f6ff63 memcmp (import)
 *   0x140f6ffea sub_140ee3a20
 *   0x140f7000c sub_140e9caf0
 *   0x140f7001f sub_140e9c8d0
 *   0x140f70029 sub_140eec7f0
 *   0x140f70047 sub_1402d7bd0
 *   0x140f70069 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516f70 g_142516f70 read 8
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f6fe90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct s_140f6fe90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fe90_1) == 112, "");

struct s_140f6fe90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[88];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
            uint8_t f0x74_8;
            uint8_t _pad_0x75[3];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fe90_32) == 140, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6fe90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6fe90_33) == 8, "");

// 0x140f6fe90 sub_140f6fe90 (533 bytes)
// likely: that there is no result (heuristic)
void sub_140f6fe90(struct class_141ef04f0 *this, struct s_140f6fe90_1 *a2)
{
    struct s_140f6fe90_32 *v1;
    uint64_t v2, v4, v6, v12, v16, v17;
    struct s_140f6fe90_33 *v3;
    void *v5;
    uint128_t v7, v9;
    uint32_t v8, v10;
    uint16_t v11;
    int32_t v13, v14, v15;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint64_t local_30;
    uint32_t local_28;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_140f6fe90_32 *)this->f0x78_64;
    v2 = (int64_t)(int32_t)this->f0x80_32 * 192 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        sub_1403378d0(sub_140f52c10(), 0);
        v3 = (struct s_140f6fe90_33 *)sub_140f002b0();
        v4 = *(uint64_u *)&g_142516f70;
        local_48 = v1->f0x10_64;
        local_30 = 0;
        v5 = (void *)v3->f0x0_64;
        local_40 = 0;
        local_28 = 0;
        v6 = *(uint64_u *)(v5 + 536);
        ((fn_t)v6)(v3, sub_1403a9c70(v3, v4, 0), &local_48, 0) /* likely */;
        v7 = local_40;
        v8 = local_28;
        local_58 = local_30;
        local_68 = v7;
        local_50 = v8;
        if ((uint32_t)memcmp(&local_68, (void *)v1 + 112, 28) /* likely */ == 0) goto continue_b8;
        v9 = local_40;
        shadow_0 = v1->f0x8_16;
        *(uint128_u *)&v1->f0x70_16 = v9;
        v1->f0x80_64 = local_30;
        v1->f0x88_32 = v8;
        sub_140ee3a20(&shadow_2, a2, &shadow_0, v1->f0x70_16, v1->f0x74_8, v1->f0x78_8, v1->f0x7c_8, v1->f0x80_8, v1->f0x84_8, (uint8_t)v8);
        v10 = shadow_2;
        a2->f0x46_8 = 1;
        v11 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, v10);
        sub_140e9c8d0(a2, 4, 15, 0);
        v12 = sub_140eec7f0(a2, v11);
        v13 = a2->f0x68_32;
        v14 = a2->f0x6c_32;
        v15 = v13 + 1;
        a2->f0x68_32 = v15;
        if (v15 > v14) {
            v16 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 4);
            a2->f0x6c_32 = v16;
            v17 = a2->f0x60_64;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                a2->f0x60_64 = sub_140324c10(v17, (uint32_t)(v16 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v13 << 2)) = v12;
    continue_b8:
        v1 = (void *)v1 + 192;
    } while ((uint64_t)v1 != v2);
    return;
}
