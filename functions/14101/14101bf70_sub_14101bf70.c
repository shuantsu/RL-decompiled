/* sub_14101bf70 @ 0x14101bf70
 * 248 bytes, 21 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101c007 sub_14101c070
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i8@rax sub_14101bf70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101bf70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bf70_1) == 48, "");

struct s_14101bf70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_14101bf70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bf70_32) == 112, "");

struct s_14101bf70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101bf70_33) == 12, "");

// 0x14101bf70 sub_14101bf70 (248 bytes)
// likely: the result (heuristic)
int8_t sub_14101bf70(uint64_t a1, struct s_14101bf70_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v6, v7, v8, v9;
    struct s_14101bf70_32 *v4;
    struct s_14101bf70_33 *v5;
    uint64_t v10;
    bool v11;

    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = a2->f0x8_32;
        if (v2 == 0) {
            v3 = (void *)a2->f0x0_64;
            if (v3 == NULL) {
                return 1;
            }
            v4 = v3 + 104;
        } else {
            v5 = *(ptr_u *)&g_142517c18;
            v6 = v5->f0x8_32;
            if (v6 == 0) {
                v4 = NULL;
            } else {
                v4 = *(ptr_u *)(v5->f0x0_64 + ((uint64_t)(v2 % v6) << 3));
                if (v4 != NULL) {
                    while (v4->f0x4c_32 != v2) {
                        v4 = (struct s_14101bf70_32 *)v4->f0x68_64;
                        if (v4 == NULL) break;
                    }
                }
            }
        }
    } else {
        v4 = v1 + 536;
    }
    if (v4 == NULL) {
        return 1;
    }
    v7 = v4->f0xc_32;
    v8 = v4->f0x8_32;
    if (v8 >= v7) {
        if ((uint8_t)sub_14101c070(v4, v7 == 0 ? 1 : (v7 >> 1) + v7) == 0) {
            return (uint64_t)0 != 0;
        }
    }
    if (v8 >= v4->f0xc_32) {
        return (uint64_t)0 != 0;
    }
    v9 = v4->f0x8_32;
    v10 = v4->f0x0_64 + ((uint64_t)v9 << 3);
    v4->f0x8_32 = v9 + 1;
    v11 = v10 == 0;
    if (!v11) {
        *(uint32_u *)v10 = 0;
        *(uint8_t *)(v10 + 4) = 8;
    }
    if (v11) {
        return v10 != 0;
    }
    *(uint64_u *)v10 = a1;
    return v10 != 0;
}
