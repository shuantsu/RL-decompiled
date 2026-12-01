/* sub_141067890 @ 0x141067890
 * 343 bytes, 22 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067918 (indirect)
 *   0x141067950 (indirect)
 *   0x141067966 (indirect)
 *   0x1410679bd (indirect)
 *   0x1410679ce (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141067890(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint16_t f0x3c_16;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067890_0) == 63, "");

// 0x141067890 sub_141067890 (343 bytes)
// likely: the result (heuristic)
int32_t sub_141067890(struct s_141067890_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v10;
    uint64_t v2;
    uint8_t v4, v5, v16;
    bool v6;
    void *v8, *v9, *v13, *v14, *v15;
    uint16_t v11, v12;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = a1->f0x2c_32;
    a1->f0x28_32 = v1;
    v2 = (uint32_t)a3;
    a1->f0x18_64 = a2;
    a1->f0x20_32 = a3;
    v3 = v1 + a3;
    a1->f0x2c_32 = v3;
    v4 = a1->f0x3e_8;
    if ((v4 & 0x38) != 16 || v4 > 63) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = a1->f0x3c_16 == 1;
    v7 = *(uint32_u *)((void *)a1 + (v6 ? (uint32_t)48 : 56));
    if (v3 < v7) {
        if (v5 == 0) goto L_b12;
        v8 = (void *)a1->f0x0_64;
        if ((uint32_t)VCALL(v8, 14)(v8, v3, 0, v2) /* likely */ != 1) {
            return 2;
        }
        a1->f0x2c_32 = v3;
    } else {
        a1->f0x20_32 = v7 - v3 + (uint32_t)a3;
        if (v6) {
            a1->f0x3e_8 = v4 | 1;
        } else {
            v9 = (void *)a1->f0x0_64;
            v10 = a1->f0x34_32;
            if ((uint32_t)VCALL(v9, 14)(v9, v10, 0, v2) /* likely */ != 1) {
                return 2;
            }
            v11 = a1->f0x3c_16;
            a1->f0x2c_32 = v10;
            v12 = v11 != 0 ? (uint16_t)(v11 - 1) : 0;
            a1->f0x3e_8 = a1->f0x3e_8 | 4;
            a1->f0x3c_16 = v12;
            if (v12 == 1) {
                v13 = (void *)a1->f0x0_64;
                VCALL(v13, 4)(v13, local_18) /* likely */;
                v14 = (void *)a1->f0x0_64;
                local_10 = 0;
                VCALL(v14, 5)(v14, local_18) /* likely */;
            }
        }
        if (v5 == 0) goto L_b12;
    }
    v15 = (void *)a1->f0x0_64;
    if ((uint32_t)VCALL(v15, 11)(v15) /* likely */ != 1) {
        return 2;
    }
    a1->f0x3e_8 = a1->f0x3e_8 & 0x3f;
    a1->f0x3e_8 = a1->f0x3e_8 | 0x40;
    return 1;
L_b12:
    v16 = a1->f0x3e_8;
    if ((v16 & 0xc0) != 64) {
        return 1;
    }
    a1->f0x3e_8 = (v16 & 0x3f) | 0x80;
    return 1;
}
