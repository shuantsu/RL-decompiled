/* sub_1410291b0 @ 0x1410291b0
 * 289 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029225 (indirect)
 *   0x141029243 sub_140fbc2d0
 *   0x141029297 sub_141001c50
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518990 g_142518990 stored
 * interface:
 *   signature: void sub_1410291b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410291b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[48];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[245];
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[105];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
    uint32_t f0x374_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410291b0_0) == 888, "");

struct s_1410291b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410291b0_32) == 44, "");

// 0x1410291b0 sub_1410291b0 (289 bytes)
// likely: that there is no result (heuristic)
void sub_1410291b0(struct s_1410291b0_0 *a1)
{
    void *v1, *v2, *v7;
    uint32_t v3, v4, v5;
    uint64_t v6, v8;
    uint8_t local_38[16];
    uint128_t local_28;
    uint32_t local_18;
    uint32_t local_14;
    uint16_t local_10;

    v1 = (void *)a1 + 864;
    if (a1->f0x370_32 != 0) {
        return;
    }
    if ((a1->f0x208_8 & 0x40) != 0) {
        return;
    }
    local_18 = 0;
    local_28 = 0;
    local_10 = 256;
    local_14 = 1;
    v2 = (void *)a1->f0x1d0_64;
    VCALL(v2, 33)(v2, local_38, 0, 0, a1->f0x20_64, v1) /* likely */;
    v3 = a1->f0x374_32;
    v4 = a1->f0x370_32;
    if (v4 >= v3) {
        if ((uint8_t)sub_140fbc2d0(v1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) goto L_b7;
    }
    if (v4 < a1->f0x374_32) {
        v5 = a1->f0x370_32;
        a1->f0x370_32 = v5 + 1;
        v6 = a1->f0x368_64 + ((uint64_t)v5 << 3);
        if (v6 != 0) {
            *(ptr_u *)v6 = (void *)&g_142518990;
        }
    }
L_b7:
    v7 = (void *)a1->f0x368_64;
    if ((uint64_t)v7 != (uint64_t)v7 + ((uint64_t)a1->f0x370_32 << 3)) {
        do {
            sub_141001c50(*(uint64_u *)v7, a1);
            if ((a1->f0x2fe_8 & 4) != 0) {
                v8 = *(uint64_u *)v7 + 42;
                *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            }
            v7 = v7 + 8;
        } while ((uint64_t)v7 != a1->f0x368_64 + ((uint64_t)a1->f0x370_32 << 3));
    }
    return;
}
