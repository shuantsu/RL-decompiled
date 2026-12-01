/* sub_14035b2a0 @ 0x14035b2a0
 * 434 bytes, 24 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035b2f1 (indirect)
 *   0x14035b31a sub_1403ce9b0
 *   0x14035b326 sub_1403d4ab0
 *   0x14035b366 sub_1403ce910
 *   0x14035b372 sub_1403d4a50
 *   0x14035b3a7 sub_1403ce9b0
 *   0x14035b3b3 sub_1403d4ab0
 *   0x14035b3f5 (indirect)
 *   0x14035b419 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f21b8 g_1424f21b8 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * interface:
 *   signature: void sub_14035b2a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035b2a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b2a0_1) == 48, "");

struct s_14035b2a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[112];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint64_t f0xc8_64; /* struct s_14035b2a0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b2a0_32) == 208, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14035b2a0 sub_14035b2a0 (434 bytes)
// likely: that there is no result (heuristic)
void sub_14035b2a0(uint64_t a1, struct s_14035b2a0_1 *a2)
{
    void *v1, *v4, *v9, *v10;
    uint64_t v2, v7, v11;
    struct s_14035b2a0_32 *v3, *v5, *v6, *v8;
    uint32_t v12, v13;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    v4 = *(ptr_u *)&g_1423b0dd0;
    if (v3 != NULL) {
        if (*(uint64_u *)&g_1424f21b8 != 0) {
            v5 = v3;
        } else {
            *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
            sub_1403d4ab0();
            v5 = *(ptr_u *)&g_1423b0da0;
        }
        if (v3->f0x50_64 == *(uint64_u *)&g_1424f21b8) goto L_b14;
        v3 = v5;
    }
    if (v3 == NULL) {
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)&g_1424f2200;
        if (v7 != 0) {
            v8 = v3;
        } else {
            *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
            sub_1403d4a50();
            v7 = *(uint64_u *)&g_1424f2200;
            v8 = *(ptr_u *)&g_1423b0da0;
        }
        if (v3->f0x50_64 != v7) {
            v3 = v8;
            v6 = NULL;
        } else {
            v6 = (struct s_14035b2a0_32 *)v3->f0xc8_64;
            if (v6 != NULL) {
                if (*(uint64_u *)&g_1424f21b8 == 0) {
                    *(uint64_u *)&g_1424f21b8 = sub_1403ce9b0(u"Core");
                    sub_1403d4ab0();
                    v8 = *(ptr_u *)&g_1423b0da0;
                }
                if (v6->f0x50_64 == *(uint64_u *)&g_1424f21b8) {
                    v3 = v8;
                    goto L_b13;
                }
            }
            v3 = v8;
            v6 = NULL;
        }
    }
L_b13:
    v5 = v3;
    v3 = v6;
L_b14:
    v9 = *(ptr_u *)&g_1423b0dd8;
    shadow_1 = 0;
    if (v9 != NULL && v5 != NULL) {
        VCALL(v9, 52)(v9, a2, v5) /* likely */;
    }
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    if (v4 != NULL) {
        v12 = *(uint32_u *)v4;
        v13 = v3->f0xc8_32;
        if (shadow_1 != 0) {
            *(uint32_u *)v4 = v13 | v12;
            return;
        }
        *(uint32_u *)v4 = ~v13 & v12;
    }
    return;
}
