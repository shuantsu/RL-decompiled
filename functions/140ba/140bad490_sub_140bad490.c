/* sub_140bad490 @ 0x140bad490
 * 393 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddef0
 * calls:
 *   0x140bad513 sub_14038f5c0
 *   0x140bad528 class_141d66308::class_141d66308
 *   0x140bad574 sub_140bad780
 *   0x140bad5c0 sub_140bad780
 *   0x140bad5d5 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bad490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66308; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xc8_32, f0xcc_8 */

struct s_140bad490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bad490_32 * */
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_140bad490_33 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad490_0) == 160, "");

struct s_140bad490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140bad490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad490_32) == 200, "");

struct s_140bad490_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_140bad490_33 * */
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad490_33) == 204, "");

struct s_140bad490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bad490_34) == 236, "");

// 0x140bad490 sub_140bad490 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140bad490(struct s_140bad490_0 *a1, struct class_141d66308 *a2)
{
    int32_t v1, v4;
    struct s_140bad490_33 *v2, *v5, *v8;
    void *v3;
    struct class_141d66308 *v6;
    struct class_141d66308 *v7;
    uint64_t v9;

    if ((a2->f0xcc_8 & 4) != 0) {
        v1 = a2->f0xc8_32;
        if ((uint32_t)v1 != *(uint32_u *)(a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x6c_32 << 2) + 0x70c8) + 1) {
            v2 = (struct s_140bad490_33 *)a1->f0x88_64;
            if (v2 == NULL) {
                v3 = (void *)a1 + 136;
            } else {
                v3 = (void *)a1 + 136;
                for (;;) {
                    v4 = v2->f0xc8_32;
                    if (v1 == v4) {
                        return;
                    }
                    if (v1 < v4) break;
                    v5 = (struct s_140bad490_33 *)v2->f0xb0_64;
                    if (v5 == NULL) {
                        v3 = (void *)v2 + 176;
                        break;
                    }
                    v3 = (void *)v2 + 176;
                    v2 = v5;
                }
            }
            v6 = (struct class_141d66308 *)sub_14038f5c0(224) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_141d66308 *)class_141d66308__ctor(v6, a2);
            }
            v7->f0xb0_64 = *(uint64_u *)v3;
            *(ptr_u *)v3 = v7;
            a1->f0x7c_32 = a1->f0x7c_32 + 1;
            if (a1->f0x7c_32 != 1) {
                return;
            }
            a1->f0x98_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + 192) + 232));
            return;
        }
    }
    if ((uint32_t)sub_140bad780(a1, a2) != 0) {
        return;
    }
    v8 = (struct s_140bad490_33 *)a1->f0x88_64;
    if (v8 == NULL) {
        return;
    }
    for (;;) {
        if (v8->f0xc8_32 != *(uint32_u *)(a1->f0x60_64 + ((int64_t)(int32_t)a1->f0x6c_32 << 2) + 0x70c8) + 1) {
            return;
        }
        a1->f0x88_64 = v8->f0xb0_64;
        a1->f0x7c_32 = a1->f0x7c_32 - 1;
        v9 = sub_140bad780(a1, v8);
        VCALL(v8, 0)(v8, 1) /* likely */;
        if ((uint32_t)v9 != 0) {
            return;
        }
        a1->f0x98_64 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x60_64 + 192) + 232));
        v8 = (struct s_140bad490_33 *)a1->f0x88_64;
        if (v8 == NULL) {
            return;
        }
    }
}
