/* sub_1410298e0 @ 0x1410298e0
 * 263 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029960 sub_14102bac0
 *   0x14102997d (indirect)
 *   0x1410299d6 sub_140ff4e40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188fc g_1425188fc read|write 4
 * interface:
 *   signature: void sub_1410298e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410298e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_1410298e0_33 * */
    uint8_t _pad_0x1d8[168];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[115];
    uint8_t f0x2fb_8;
    uint8_t _pad_0x2fc[2];
    uint8_t f0x2fe_8;
    uint8_t _pad_0x2ff[105];
    uint64_t f0x368_64; /* pointer */
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410298e0_0) == 884, "");

struct s_1410298e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410298e0_32) == 44, "");

struct s_1410298e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410298e0_33) == 8, "");

// 0x1410298e0 sub_1410298e0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1410298e0(struct s_1410298e0_0 *a1)
{
    uint8_t v1, v13;
    void *v2, *v3;
    uint64_t v4;
    int8_t v5;
    uint32_t v6, v7, v8, v10, v12;
    struct s_1410298e0_33 *v9, *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x2fe_8;
    if ((v1 & 4) != 0) {
        return;
    }
    a1->f0x2fe_8 = v1 | 4;
    v2 = (void *)a1->f0x368_64;
    if ((uint64_t)v2 != (uint64_t)v2 + ((uint64_t)a1->f0x370_32 << 3)) {
        do {
            v3 = v2 + 8;
            v4 = *(uint64_u *)v2 + 42;
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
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
        v9 = (struct s_1410298e0_33 *)a1->f0x1d0_64;
        a1->f0x2fb_8 = v5 | 0x80;
        v10 = (uint32_t)sub_14102bac0(v9, &shadow_0);
        if (v10 != 3) {
            v7 = v10;
        } else {
            v11 = (struct s_1410298e0_33 *)a1->f0x1d0_64;
            v7 = (uint32_t)((uint8_t)VCALL(v11, 75)(v11, a1->f0x280_64) /* likely */ != 0) + 1;
        }
        v12 = shadow_0;
        v13 = (a1->f0x2fb_8 & 0xf8) | ((uint8_t)v12 & 7);
        a1->f0x2fb_8 = ((((uint8_t)v7 << 3) ^ v13) & 0x78) ^ v13;
        v8 = v12;
    }
    if (v7 == 2 && v8 != 1) {
        sub_140ff4e40();
    }
    *(uint32_u *)&g_1425188fc = *(uint32_u *)&g_1425188fc + 1;
    return;
}
