/* sub_1405fee50 @ 0x1405fee50
 * 320 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fee79 (indirect)
 *   0x1405feeca sub_1402d7bd0
 *   0x1405feef1 sub_140324c10
 *   0x1405fef23 (indirect)
 *   0x1405fef6f (indirect)
 *   0x1405fef82 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 * interface:
 *   signature: void sub_1405fee50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c307e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405fee50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[376];
    uint64_t f0x280_64; /* struct s_1405fee50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fee50_1) == 648, "");

struct s_1405fee50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fee50_32) == 184, "");

// 0x1405fee50 sub_1405fee50 (320 bytes)
// likely: that there is no result (heuristic)
void sub_1405fee50(struct class_141c307e0 *a1, struct s_1405fee50_1 *a2)
{
    uint64_t v1, v6, v7, v8, v9, v14;
    struct s_1405fee50_32 *v2;
    int32_t v3, v4, v5;
    uint32_t v10, v12, v13;
    void *v11;
    uint8_t local_28[16];
    uint8_t local_18[8];

    if (a1->f0xa0_64 == 0) {
        return;
    }
    VCALL(a2, 188)(a2) /* likely */;
    v1 = a1->f0xa0_64;
    v2 = (struct s_1405fee50_32 *)a2->f0x280_64;
    *(uint32_u *)&local_28[8] = 0x3f800000;
    *(uint32_u *)&local_28[12] = 0x3f800000;
    *(uint32_u *)local_18 = 0x3f800000;
    v3 = v2->f0xb0_32;
    v4 = v2->f0xb4_32;
    *(uint64_u *)local_28 = v1;
    v5 = v3 + 1;
    v2->f0xb0_32 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 24);
        v2->f0xb4_32 = v6;
        v7 = v2->f0xa8_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            v2->f0xa8_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 3, 8) /* likely */;
        }
    }
    v8 = *(uint64_u *)local_18;
    v9 = v2->f0xa8_64 + (int64_t)v3 * 24;
    *(uint128_u *)v9 = *(uint128_u *)local_28;
    *(uint64_u *)(v9 + 16) = v8;
    VCALL(a2, 187)(a2, v8) /* likely */;
    v10 = a2->f0x104_32;
    if (((uint8_t)v10 & 1) == 0) {
        v11 = *(ptr_u *)&g_1422b14f0;
        VCALL(v11, 13)(v11, a2) /* likely */;
        return;
    }
    v12 = v10 & 0xfffffffe;
    v13 = a2->f0x78_32;
    a2->f0x104_32 = v12;
    if ((v13 != 0 || ((uint8_t)v12 & 2) != 0) && (a2->f0xf8_8 & 0x10) == 0) {
        v14 = a2->f0x10_64;
        if (!((v14 >> 61) & 1) && (v14 & 0x600) == 0) {
            VCALL(a2, 191)(a2, 0) /* likely */;
        }
    }
    v11 = *(ptr_u *)&g_1422b14f0;
    VCALL(v11, 13)(v11, a2) /* likely */;
    return;
}
