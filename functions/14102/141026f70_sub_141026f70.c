/* sub_141026f70 @ 0x141026f70
 * 448 bytes, 21 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141026ff1 sub_14102bac0
 *   0x14102700e (indirect)
 *   0x141027067 sub_140ff3f70
 *   0x14102706c sub_140ff3f80
 *   0x1410270b6 sub_141006860
 *   0x141027115 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141026f70(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* struct s_141026f70_33 * */
    uint8_t _pad_0x1d8[168];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[115];
    uint8_t f0x2fb_8;
    uint8_t _pad_0x2fc[1];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[105];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026f70_0) == 884, "");

struct s_141026f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026f70_32) == 44, "");

struct s_141026f70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026f70_33) == 8, "");

// 0x141026f70 sub_141026f70 (448 bytes)
// likely: that there is no result (heuristic)
void sub_141026f70(struct s_141026f70_0 *a1)
{
    uint8_t v1, v13, v14;
    void *v2, *v3, *v15;
    uint64_t v4, v16;
    int8_t v5;
    uint32_t v6, v7, v8, v10, v12;
    struct s_141026f70_33 *v9, *v11, *v17;
    uint64_t local_48;
    uint128_t local_40;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint16_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2fe_8;
    if ((v1 & 4) != 0) {
        a1->f0x2fe_8 = v1 & 0xfb;
        v2 = (void *)a1->f0x368_64;
        if ((uint64_t)v2 != (uint64_t)v2 + ((uint64_t)a1->f0x370_32 << 3)) {
            do {
                v3 = v2 + 8;
                v4 = *(uint64_u *)v2 + 42;
                *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
                v2 = v3;
            } while ((uint64_t)v2 != a1->f0x368_64 + ((uint64_t)a1->f0x370_32 << 3));
        }
        v5 = a1->f0x2fb_8;
        if (v5 < 0) {
            v6 = (uint32_t)(uint8_t)v5 & 7;
            shadow_0 = v6;
            v7 = ((uint32_t)(uint8_t)v5 >> 3) & 0xf;
            v8 = v6;
        } else {
            v9 = (struct s_141026f70_33 *)a1->f0x1d0_64;
            a1->f0x2fb_8 = v5 | 0x80;
            v10 = (uint32_t)sub_14102bac0(v9, &shadow_0);
            if (v10 != 3) {
                v7 = v10;
            } else {
                v11 = (struct s_141026f70_33 *)a1->f0x1d0_64;
                v7 = (uint32_t)((uint8_t)VCALL(v11, 75)(v11, a1->f0x280_64) /* likely */ != 0) + 1;
            }
            v12 = shadow_0;
            v13 = (a1->f0x2fb_8 & 0xf8) | ((uint8_t)v12 & 7);
            a1->f0x2fb_8 = ((((uint8_t)v7 << 3) ^ v13) & 0x78) ^ v13;
            v8 = v12;
        }
        if (v7 == 2 && v8 != 1) {
            sub_140ff3f70();
        }
        sub_140ff3f80();
    }
    v14 = a1->f0x2fd_8;
    if ((v14 & 0x10) != 0) {
        return;
    }
    a1->f0x2fd_8 = v14 | 0x10;
    v15 = (void *)a1->f0x368_64;
    if ((uint64_t)v15 != (uint64_t)v15 + ((uint64_t)a1->f0x370_32 << 3)) {
        do {
            sub_141006860(*(uint64_u *)v15, a1);
            v15 = v15 + 8;
        } while ((uint64_t)v15 != a1->f0x368_64 + ((uint64_t)a1->f0x370_32 << 3));
    }
    v16 = a1->f0x20_64;
    v17 = (struct s_141026f70_33 *)a1->f0x1d0_64;
    a1->f0x370_32 = 0;
    local_40 = 0;
    local_28 = 0;
    local_24 = 1;
    local_20 = 256;
    local_48 = v16;
    local_30 = (uint64_t)a1;
    VCALL(v17, 34)(v17, &local_48) /* likely */;
    return;
}
