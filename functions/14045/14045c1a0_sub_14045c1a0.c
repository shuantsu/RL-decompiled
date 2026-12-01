/* sub_14045c1a0 @ 0x14045c1a0
 * 283 bytes, 16 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c1c4 sub_140a69120
 *   0x14045c1f3 (indirect)
 *   0x14045c218 sub_1405778a0
 *   0x14045c228 sub_140580dc0
 *   0x14045c25b sub_1405778a0
 *   0x14045c2a0 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f1c g_1422c3f1c read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1425069bc g_1425069bc read 4
 * interface:
 *   signature: void sub_14045c1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14045c1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c1a0_0) == 18, "");

struct s_14045c1a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a69120_0 * */
    uint8_t _pad_0x18[1400];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c1a0_3) == 1425, "");

struct s_14045c1a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c1a0_2) == 305, "");

struct s_14045c1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c1a0_1) == 104, "");

struct s_140a69120_0; /* likely: accessed elsewhere (types.h) */

// 0x14045c1a0 sub_14045c1a0 (283 bytes)
// likely: that there is no result (heuristic)
void sub_14045c1a0(struct s_14045c1a0_0 *a1, struct s_14045c1a0_1 *a2, struct s_14045c1a0_2 *a3, struct s_14045c1a0_3 *a4)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    uint16_t v4;
    void *v6;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if ((uint32_t)sub_140a69120(a4->f0x10_64) == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_1422c3f1c == 0) {
        v1 = 0;
    } else if ((a4->f0x590_8 & 2) != 0 || (a3->f0x130_8 & 4) == 0) {
        if ((uint32_t)VCALL(a3, 25)(a3, &shadow_0) /* likely */ == 0) {
            v1 = 0;
        } else if (*(uint32_u *)&g_1425069bc == 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    } else {
        v1 = 0;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    sub_140580dc0(a2->f0x60_64, (void *)a1 + 6, v1);
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x20_8 & 1;
    v3 = shadow_0_4;
    local_18 = shadow_0;
    local_14 = v3;
    local_10 = 0;
    if (v2 == 0) {
        sub_1405778a0(a2);
    }
    v4 = a1->f0x10_16;
    v5 = v4 > 15 ? 16 : (uint32_t)v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 134)(v6, a2->f0x60_64, a1->f0xc_16, a1->f0xe_16, v5, &local_18, 0xffffffff) /* likely */;
    }
    return;
}
