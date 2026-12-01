/* class_141dff9f0::vf14 @ 0x1414a0bc0
 * name: class_141dff9f0::vf14 (vtable); C name class_141dff9f0__vf14
 * 412 bytes, 22 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a0c17 sub_1413b3f00
 *   0x1414a0c47 sub_1414a0ee0
 *   0x1414a0c62 (indirect)
 *   0x1414a0ca0 sub_141414df0
 *   0x1414a0cba sub_1413b3b10
 *   0x1414a0cc4 sub_1414a0ee0
 *   0x1414a0cd1 sub_14139d0b0
 *   0x1414a0ce2 (indirect)
 *   0x1414a0cfa sub_1413b3b10
 *   0x1414a0d04 sub_1414a0ee0
 *   0x1414a0d20 sub_1413b5370
 *   0x1414a0d28 sub_14135f700
 *   0x1414a0d3a sub_14135f700
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142016b90 g_142016b90 stored
 * class: class_141dff9f0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: void class_141dff9f0__vf14(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141414df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a0bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414a0bc0_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1414a0bc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0bc0_1) == 1056, "");

struct s_1414a0bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0bc0_32) == 104, "");

struct s_1414a0bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a0bc0_33) == 64, "");

struct class_142016b90; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64 */

// 0x1414a0bc0 class_141dff9f0__vf14 (412 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141dff9f0__vf14(uint64_t a1, struct s_1414a0bc0_1 *a2, struct s_141414df0_0 *a3, uint32_t a4)
{
    struct s_1414a0bc0_32 *v1, *v10, *v15, *v17;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v8, *v13;
    uint64_t v6, v11, v12, v14, v16;
    struct class_142016b90 *v9;

    for (;;) {
        v1 = (struct s_1414a0bc0_32 *)a2->f0x418_64;
        if (v1 == NULL) {
            v1 = (void *)a2 + 80;
        }
        v2 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v2 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v3 = v1->f0x4c_32;
        v4 = (void *)v1->f0x60_64;
        v5 = ((uint32_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
        v1->f0x4c_32 = v3 + 2;
        v6 = v5 - 2;
        v7 = (uint32_t)(sub_1414a0ee0(a2) + v6);
        v8 = *(ptr_u *)(a2->f0x38_64 + 56);
        v9 = (struct class_142016b90 *)VCALL(v8, 10)(v8, 48, 0, v3) /* likely */;
        if (v9 != NULL) {
            v9->vt = (void *)&g_141dfa7f0;
            v9->vt = (void *)&g_142016b90;
            v9->f0x8_32 = 1;
            v9->f0x18_64 = 0;
            v9->f0x20_64 = 0;
            v9->f0x28_64 = 0;
        }
        sub_141414df0(a3, v9);
        if (v5 == 0) {
            v10 = (struct s_1414a0bc0_32 *)a2->f0x418_64;
            if (v10 == NULL) {
                v10 = (void *)a2 + 80;
            }
            sub_1413b3b10(v10, /*out rax*/ &v11);
            sub_1414a0ee0(a2, /*out rax*/ &v12);
            v6 = (uint32_t)v11 - (uint32_t)v12;
        }
        v13 = (void *)(uint64_t)v9->vt;
        v14 = sub_14139d0b0(a2);
        ((struct class_142016b90_vtbl *)v13)->vf1(v9, v14, a4, (uint32_t)v6) /* likely */;
        if (v5 == 0) break;
        v15 = (struct s_1414a0bc0_32 *)a2->f0x418_64;
        if (v15 == NULL) {
            v15 = (void *)a2 + 80;
        }
        v16 = sub_1413b3b10(v15);
        if ((int32_t)sub_1414a0ee0(a2) >= (int32_t)v16) break;
        v17 = (struct s_1414a0bc0_32 *)a2->f0x418_64;
        if (v17 == NULL) {
            v17 = (void *)a2 + 80;
        }
        sub_1413b5370(v17, v7);
        sub_14135f700(v9);
    }
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    return;
}
