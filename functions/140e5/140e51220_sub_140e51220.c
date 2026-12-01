/* sub_140e51220 @ 0x140e51220
 * 535 bytes, 30 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5125d sub_1402d7bd0
 *   0x140e51283 sub_140324c10
 *   0x140e512cf sub_14039d920
 *   0x140e51300 sub_1402d9420
 *   0x140e51366 _wcsicmp (import)
 *   0x140e513b2 sub_14039caf0
 *   0x140e51401 sub_1402ea820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142386660 g_142386660 read|write 4
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: void sub_140e51220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e31e90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e51220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[56];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51220_0) == 260, "");

struct s_140e51220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51220_32) == 108, "");

struct s_140e51220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51220_33) == 116, "");

struct s_140e51220_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51220_34) == 14, "");

struct s_140e51220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e51220_35) == 504, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140e51220 sub_140e51220 (535 bytes)
// likely: that there is no result (heuristic)
void sub_140e51220(struct s_140e51220_0 *a1, void *a2)
{
    int32_t v1, v2, v3, v4, v10, v14;
    uint64_t v5, v6, v7, v8, v12, v16, v17, v18, v19, v20;
    uint32_t v9, v13, v21, v22;
    struct s_140e51220_32 *v11;
    void *v15;
    struct s_140e51220_34 *v23;

    v1 = a1->f0xa0_32;
    v2 = v1 + 1;
    v3 = a1->f0xa4_32;
    a1->f0xa0_32 = v2;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 32);
        a1->f0xa4_32 = v4;
        v5 = a1->f0x98_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x98_64 = sub_140324c10(v5, (uint32_t)(v4 << 5), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 << 5;
    v7 = v6 + a1->f0x98_64;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    v8 = v6 + a1->f0x98_64;
    *(ptr_u *)v8 = a2;
    v9 = *(uint32_u *)&g_142386660;
    *(uint32_u *)&g_142386660 = v9 + 1;
    *(uint32_u *)(v8 + 8) = v9;
    *(float_u *)(v8 + 12) = (float)as_f64((uint64_t)sub_14039d920());
    v10 = a1->f0x100_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)v8;
        v12 = sub_1402d9420((void *)v11 + 96);
        v13 = *(uint32_u *)(((a1->f0xf8_64 == 0 ? (uint64_t)a1 + 240 : 0) | a1->f0xf8_64) + (((int32_t)v12 & ((int64_t)v10 - 1)) << 2));
        v14 = v13;
        while (v14 != -1) {
            v15 = (void *)a1->f0xb8_64;
            v16 = (int64_t)v14 << 5;
            if (v11->f0x68_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v11->f0x60_64;
            }
            v18 = v16 + (uint64_t)v15;
            if (*(uint32_u *)(v18 + 8) == 0) {
                v19 = (uint64_t)&g_141a682c0;
            } else {
                v19 = *(uint64_u *)v18;
            }
            if ((uint32_t)_wcsicmp(v19, v17) /* likely */ != 0) goto continue_140e51374;
            if (v14 == -1) break;
            v20 = a1->f0xb8_64 + v16;
            if (v20 == 0) break;
            v21 = *(uint32_u *)(v20 + 16);
            goto L_b16;
        continue_140e51374:
            v22 = *(uint32_u *)(v16 + a1->f0xb8_64 + 24);
            v14 = v22;
        }
    }
    v21 = 0;
L_b16:
    *(uint32_u *)(v8 + 20) = v21;
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x100) == 0) {
        return;
    }
    v23 = (struct s_140e51220_34 *)sub_14039caf0();
    if (v23->f0x0_16 == 45 && v23->f0x2_16 == 114 && v23->f0x4_16 == 108 && v23->f0x6_16 == 98 && v23->f0x8_16 == 111 && v23->f0xa_16 == 116 && (v23->f0xc_16 & 0xffdf) == 0) {
        *(uint64_u *)(v8 + 24) = sub_1402ea820(*(uint64_u *)(*(uint64_u *)&g_142512678 + 496), 0, 0xffffffff);
    }
    return;
}
