/* sub_14119ea30 @ 0x14119ea30
 * 627 bytes, 41 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119ea37 __chkstk
 *   0x14119eba7 sub_141202d80
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14119ea30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119ea30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[948];
            uint32_t f0x3b8_32;
            uint32_t f0x3bc_32;
            uint32_t f0x3c0_32;
            uint8_t f0x3c4_8;
            uint8_t _pad_0x3c5[15];
            uint32_t f0x3d4_32;
            uint32_t f0x3d8_32;
            uint32_t f0x3dc_32;
            uint32_t f0x3e0_32;
            uint8_t _pad_0x3e4[1196];
            uint64_t f0x890_64; /* struct s_14119ea30_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[964];
            uint32_t f0x3c4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ea30_0) == 2200, "");

struct s_14119ea30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64; /* struct s_141202d80_0 * */
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[24];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[24];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ea30_32) == 368, "");

struct s_141202d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14119ea30 sub_14119ea30 (627 bytes)
// likely: the result (heuristic)
int8_t sub_14119ea30(struct s_14119ea30_0 *a1)
{
    struct s_14119ea30_32 *v1, *v20, *v22;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24;
    bool v10;
    uint8_t v25;

    __chkstk();
    v1 = (struct s_14119ea30_32 *)a1->f0x890_64;
    if (v1 == NULL) {
        return 48;
    }
    if (v1->f0x8_64 != 0 || v1->f0x10_64 != 0 || v1->f0x18_32 != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    v3 = a1->f0x3b8_32 & 1;
    v4 = a1->f0x3c0_32 & 1;
    v5 = a1->f0x3c4_32 & 1;
    if (v1->f0x110_64 == 0 || v1->f0x118_64 == 0) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    if (v1->f0xe8_64 == 0 || v1->f0xf0_64 == 0) {
        v7 = v6 << 7;
        v8 = (uint32_t)-(int32_t)(v6 != 0) & 0x210;
    } else {
        v7 = 128;
        v8 = 528;
    }
    if (v1->f0xc0_64 == 0 || v1->f0xc8_64 == 0) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    v10 = v9 == 0;
    v11 = v10 ? v7 : v7 | 0x20;
    v12 = v10 ? v8 : v8 | 0x10;
    v13 = v3 == 0 ? v12 : v12 | 1;
    v14 = v2 == 0 ? v13 : v13 | 2;
    if (v3 != 0) {
        v15 = v11 | 1;
    } else if (v1->f0x48_64 == 0 || v1->f0x50_64 == 0) {
        v15 = v11;
    } else if ((a1->f0x3bc_32 & 0x100) == 0 || (v16 = a1->f0x0_32, ((v16 & 0xffffff00) != 768 ? 0 : v16) != 771)) {
        v15 = v11;
    } else {
        v15 = v11 | 1;
    }
    v17 = v4 == 0 ? v15 : v15 | 2;
    v18 = v17 | 4;
    if (v5 != 0) {
        v19 = (uint32_t)sub_141202d80(v1->f0x98_64) & 0x80;
        if (((a1->f0x3c4_8 & 2) != 0 ? v19 : 0) != 0) {
            v18 = v17 | 0xc;
        }
    }
    if (((uint8_t)v18 & 8) == 0) {
        v20 = (struct s_14119ea30_32 *)a1->f0x890_64;
        if (v20->f0x138_64 != 0 && v20->f0x140_64 != 0 && (a1->f0x3d4_32 & 0x100) != 0 && (v21 = a1->f0x0_32, ((v21 & 0xffffff00) != 768 ? 0 : v21) == 771)) {
            v18 = v18 | 8;
        }
        if (((uint8_t)v18 & 8) == 0) {
            v22 = (struct s_14119ea30_32 *)a1->f0x890_64;
            if (v22->f0x160_64 != 0 && v22->f0x168_64 != 0 && (a1->f0x3d8_32 & 0x100) != 0 && (v23 = a1->f0x0_32, ((v23 & 0xffffff00) != 768 ? 0 : v23) == 771)) {
                v18 = v18 | 8;
            }
        }
    }
    a1->f0x3e0_32 = v18 | 0x10;
    v24 = (((v14 & 1) << 6) + 12) | v14;
    v25 = (uint8_t)v24 & 2;
    a1->f0x3dc_32 = (v25 == 0 ? v24 : v24 | 0x100) | 0x80;
    return v25;
}
