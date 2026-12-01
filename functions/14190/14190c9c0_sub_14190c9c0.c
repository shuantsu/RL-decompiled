/* sub_14190c9c0 @ 0x14190c9c0
 * 368 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190ca5e (indirect)
 *   0x14190ca67 (indirect)
 *   0x14190ca81 (indirect)
 *   0x14190ca8f sub_141947e20
 *   0x14190caa2 (indirect)
 *   0x14190cab1 (indirect)
 *   0x14190cacd sub_141947e20
 *   0x14190cae5 sub_14190dcc0
 *   0x14190cb1f (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14190c9c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14190c9c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[120];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[496];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[232];
    uint64_t f0x368_64; /* pointer */
    uint64_t f0x370_64;
    uint8_t _pad_0x378[112];
    uint64_t f0x3e8_64; /* struct class_4696 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c9c0_0) == 1008, "");

struct s_14190c9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c9c0_32) == 32, "");

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x14190c9c0 sub_14190c9c0 (368 bytes)
// likely: the result (heuristic)
uint64_t sub_14190c9c0(struct s_14190c9c0_0 *a1, void *a2)
{
    int64_t v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v8;
    uint8_t v4, v14;
    void *v7, *v9, *v10, *v12, *v13;
    struct class_14207d4d0 *v11;

    v1 = a1->f0x370_64 - a1->f0x368_64;
    v2 = v1 / 40;
    if (v2 == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x6666666666666667) >> 4) >> 63;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = a1->f0x368_64;
        v7 = (void *)(v6 + v3 * 40);
        if (*(uint64_u *)(v7 + 32) != (uint64_t)a2) {
            v3 = (uint32_t)v3 + 1;
        } else {
            v8 = *(uint32_u *)(v7 + 12);
            v9 = (void *)a1->f0x278_64;
            v10 = (void *)VCALL(a1, 2)(a1) /* likely */;
            if (VCALL(v10, 2)(v10) /* likely */ == 0) {
                if (a1->f0x8_32 == 2 && (*(uint8_t *)(v9 + (v8 << 1)) & 1) != 0) {
                    sub_141947e20((void *)a1 + 1328, a2);
                }
            } else {
                if (a1->f0x8_32 == 2 && (*(uint8_t *)(v9 + (v8 << 1)) & 1) != 0) {
                    sub_141947e20((void *)a1 + 1328, *(uint64_u *)(VCALL(a2, 6)(a2) /* likely */ + 24));
                }
                v11 = *(ptr_u *)(a1->f0x3e8_64 + 8);
                v12 = (void *)v11->vt->vf8(v11) /* likely */;
                VCALL(v12, 6)(v12, a1, a2) /* likely */;
            }
            v13 = v9 + (v8 << 1);
            v14 = *(uint8_t *)v13;
            *(uint16_u *)v13 = *(uint16_u *)v13 & 0xfefc;
            v6 = sub_14190dcc0(a1, (uint32_t)v3);
            v4 = v4 | (v14 & 1);
        }
        v5 = v5 - 1;
    } while (v5 != 0);
    if (v4 != 0) {
        v6 = VCALL(a1, 93)(a1, a1->f0x84_32) /* likely */;
    }
    return v6;
}
