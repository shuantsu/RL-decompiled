/* sub_140812c50 @ 0x140812c50
 * 496 bytes, 27 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812c5d class_141b7eaa0::vf101
 *   0x140812d18 sub_14084dfb0
 *   0x140812db2 memmove (import)
 *   0x140812e18 sub_1405b0510
 *   0x140812e29 sub_14073a120
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 101, class_141c13d48 slot 101, class_141c16648 slot 101, class_141c16d48 slot 101, class_141c17450 slot 101, class_141c17b50 slot 101, class_141c18250 slot 101, class_141c18950 slot 101, … (13 in all)
 * vtable slots:
 *   slot 101 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 101 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 101 of 0x141c16648 vtable_141c16648 [code]
 *   slot 101 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 101 of 0x141c17450 vtable_141c17450 [code]
 *   slot 101 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 101 of 0x141c18250 vtable_141c18250 [code]
 *   slot 101 of 0x141c18950 vtable_141c18950 [code]
 *   slot 101 of 0x141c19050 vtable_141c19050 [code]
 *   slot 101 of 0x141c19850 vtable_141c19850 [code]
 *   slot 101 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 101 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 101 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void sub_140812c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caa450; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x2b0_64, f0x2b8_32 */

struct s_140812c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140812c50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812c50_32) == 136, "");

struct s_140812c50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812c50_33) == 700, "");

struct s_140812c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812c50_34) == 136, "");

struct s_14073a120_0; /* likely: accessed elsewhere (types.h) */

// 0x140812c50 sub_140812c50 (496 bytes)
// likely: that there is no result (heuristic)
void sub_140812c50(struct class_141caa450 *a1)
{
    uint64_t v1, v4, v19;
    int32_t v2, v3, v10, v11, v12, v15, v18;
    struct s_140812c50_32 *v5;
    struct s_140812c50_33 *v6;
    void *v7, *v17;
    uint32_t v8, v14, v16;
    struct s_140812c50_34 *v9;
    int64_t v13;

    class_141b7eaa0__vf101((struct class_141b7eaa0 *)a1);
    if ((a1->f0xf8_8 & 1) == 0) {
        if ((int32_t)a1->f0x2b8_32 >= 1) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v1 + a1->f0x2b0_64);
                if (v5 == NULL) goto continue_b23;
                v6 = (struct s_140812c50_33 *)v5->f0x80_64;
                if (v6 == NULL) goto continue_b23;
                if ((int32_t)v6->f0x2b8_32 < 1) goto continue_b23;
                v7 = (void *)v6->f0x2b0_64;
                v8 = 0;
                for (;;) {
                    v9 = *(ptr_u *)v7;
                    if (v9 != NULL && v9->f0x80_64 == (uint64_t)a1) break;
                    v10 = v8 + 1;
                    if (v10 >= (int32_t)v6->f0x2b8_32) goto continue_b23;
                    v7 = v7 + 8;
                    v8 = v10;
                }
                sub_14084dfb0(v9);
                v11 = v6->f0x2b8_32;
                if (v11 == 0) goto continue_b23;
                v12 = 0;
                v13 = 0;
                v14 = *(uint64_u *)v6->f0x2b0_64 != (uint64_t)v9;
                v15 = 0;
                do {
                    v13 = v13 + 1;
                    v16 = v12 + 1;
                    if (v13 < v11) {
                        v17 = (void *)(v6->f0x2b0_64 + (v13 << 3));
                        while (v14 == (*(uint64_u *)v17 != (uint64_t)v9)) {
                            v16 = v16 + 1;
                            v13 = v13 + 1;
                            if (v13 >= v11) break;
                            v17 = v17 + 8;
                        }
                    }
                    v18 = v16 - v12;
                    if (v14 == 0) goto continue_b21;
                    if (v15 != v12) {
                        v19 = v6->f0x2b0_64;
                        memmove(v19 + ((int64_t)v15 << 3), v19 + ((int64_t)v12 << 3), (int64_t)v18 << 3) /* likely */;
                    }
                    v15 = v15 + v18;
                continue_b21:
                    v12 = v16;
                    v14 = v14 ^ 1;
                } while (v13 < v11);
                v6->f0x2b8_32 = v15;
                v2 = v3;
                v1 = v4;
            continue_b23:
                v3 = v2 + 1;
                v1 = v1 + 8;
                v2 = v3;
                v4 = v1;
            } while (v2 < (int32_t)a1->f0x2b8_32);
        }
    }
    sub_14073a120(sub_1405b0510(a1), a1);
    a1->vt->vf222(a1) /* likely */; return;
}
