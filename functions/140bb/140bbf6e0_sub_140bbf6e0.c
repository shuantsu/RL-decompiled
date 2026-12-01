/* sub_140bbf6e0 @ 0x140bbf6e0
 * 461 bytes, 21 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf716 sub_14060cf80
 *   0x140bbf732 sub_1402d7bd0
 *   0x140bbf754 sub_140324c10
 *   0x140bbf77c sub_1403ad9a0
 *   0x140bbf788 sub_1403ae6f0
 *   0x140bbf7c0 sub_140bc4830
 *   0x140bbf837 sub_140bc4a20
 *   0x140bbf85a sub_140bc8e40
 *   0x140bbf862 sub_140bc0b10
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: void sub_140bbf6e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bbf6e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bbf6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf6e0_0) == 192, "");

struct s_140bbf6e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bbf6e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf6e0_2) == 88, "");

struct s_140bbf6e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf6e0_1) == 128, "");

struct s_140bbf6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bbf6e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf6e0_32) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bbf6e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf6e0_33) == 164, "");

struct s_140bc8e40_2; /* likely: accessed elsewhere (types.h) */

// 0x140bbf6e0 sub_140bbf6e0 (461 bytes)
// likely: that there is no result (heuristic)
void sub_140bbf6e0(struct s_140bbf6e0_0 *a1, struct s_140bbf6e0_1 *a2, struct s_140bbf6e0_2 *a3, uint64_t a4)
{
    int32_t v1, v2, v3, v14;
    uint64_t v4, v5, v9, v10;
    void *v6, *v11, *v12;
    struct s_140bbf6e0_32 *v7;
    uint32_t v8, v15;
    struct s_140bbf6e0_33 *v13;
    int64_t v16;
    struct s_140bc8e40_2 *v17;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    *(ptr_u *)local_58 = a3;
    *(ptr_u *)&local_58[8] = a2;
    sub_14060cf80((void *)a1 + 104, shadow_1, local_58, 0);
    v1 = a2->f0x78_32;
    v2 = a2->f0x7c_32;
    v3 = v1 + 1;
    a2->f0x78_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a2->f0x7c_32 = v4;
        v5 = a2->f0x70_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x70_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x70_64 + ((int64_t)v1 << 3)) = a3;
    v6 = *(ptr_u *)&g_142471e78;
    v7 = (struct s_140bbf6e0_32 *)a3->f0x50_64;
    if (v6 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v6 = *(ptr_u *)&g_142471e78;
    }
    if (v7 == v6) {
        return;
    }
    v8 = *(uint32_u *)&local_48[12];
    do {
        v9 = sub_140bc4830(a1->f0xb8_64 + 112, v7);
        v10 = v9 == 0 ? 0 : v9 + 8;
        if (v10 == 0) goto continue_b18;
        v11 = *(ptr_u *)v10;
        v12 = v11 + (((int64_t)(int32_t)(*(uint32_u *)(v10 + 8) - 1) + 1) << 3);
        if (v11 != v12) {
            *(uint32_u *)&local_58[12] = v8;
            do {
                v13 = *(ptr_u *)v11;
                v14 = v13->f0xa0_32;
                if (v14 < 1) {
                    v15 = 0xffffffff;
                } else {
                    v16 = 0;
                    v15 = 0;
                    while (*(uint64_u *)((void *)v13 + (v16 << 3) + 96) != (uint64_t)v7) {
                        v16 = v16 + 1;
                        if (v16 >= v14) {
                            v15 = 0xffffffff;
                            break;
                        }
                        v15 = v15 + 1;
                    }
                }
                *(uint32_u *)&local_58[8] = v15;
                *(ptr_u *)local_58 = v13;
                v17 = (struct s_140bc8e40_2 *)sub_140bc4a20(a2, v13);
                *(uint128_u *)local_48 = *(uint128_u *)local_58;
                sub_140bc8e40(a2, local_48, v17, a3, a4);
                sub_140bc0b10();
                v11 = v11 + 8;
            } while (v11 != v12);
            v8 = *(uint32_u *)&local_48[12];
        }
        a1 = (struct s_140bbf6e0_0 *)shadow_0;
    continue_b18:
        v7 = (struct s_140bbf6e0_32 *)v7->f0x80_64;
    } while (v7 != v6);
    return;
}
