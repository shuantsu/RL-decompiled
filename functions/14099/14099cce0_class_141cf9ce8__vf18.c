/* class_141cf9ce8::vf18 @ 0x14099cce0
 * name: class_141cf9ce8::vf18 (vtable); C name class_141cf9ce8__vf18
 * 343 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099cd28 sub_14043c8f0
 *   0x14099cd49 sub_1406a4060
 *   0x14099ce0f sub_1403b22b0
 *   0x14099ce30 sub_1403b2190
 * structure: 9 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cf9ce8 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf9ce8 vtable_141cf9ce8 [code]
 *   slot 18 of 0x141cf9f58 vtable_141cf9f58 [code]
 * interface:
 *   signature: void class_141cf9ce8__vf18(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf9ce8; /* likely: a class, its layout is in types.h */

struct s_1406a4060_0; /* likely: accessed elsewhere (types.h) */

struct s_14099cce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cce0_32) == 640, "");

struct s_14099cce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cce0_33) == 144, "");

struct s_14099cce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099cce0_34) == 1228, "");

// 0x14099cce0 class_141cf9ce8__vf18 (343 bytes)
// likely: that there is no result (heuristic)
void class_141cf9ce8__vf18(struct class_141cf9ce8 *this)
{
    uint32_t v1, v5, v8;
    struct s_1406a4060_0 *v2;
    int32_t v3, v4, v12, v13, v14, v15;
    struct s_14099cce0_32 *v6;
    struct s_14099cce0_33 *v7;
    void *v9;
    struct s_14099cce0_34 *v10;
    uint64_t v11;
    bool v16;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_58 = 0xffffffff;
    local_40 = (uint64_t)shadow_2;
    *(uint64_u *)local_54 = 0;
    local_38 = (uint64_t)shadow_2;
    local_4c = 0;
    local_48 = 0;
    sub_14043c8f0(&local_58);
    v1 = *(uint32_u *)&local_54[4];
    if (v1 != 0) {
        sub_1403b22b0(this);
        return;
    }
    v2 = (struct s_1406a4060_0 *)local_48;
    v3 = *(uint32_u *)local_54;
    v4 = local_58;
    v5 = v1;
    for (;;) {
        v6 = (struct s_14099cce0_32 *)sub_1406a4060(v2);
        if (v6 != NULL && v6->f0x278_64 == (uint64_t)this) break;
        v7 = *(ptr_u *)&g_1424ffc98;
        v8 = *(uint32_u *)&g_1423c1738;
        v9 = (void *)v7->f0x78_64;
        v10 = *(ptr_u *)(v9 + ((int64_t)v3 << 3));
        v11 = v4;
        v12 = v10->f0x68_32;
        for (;;) {
            for (;;) {
                if (v10->f0x4c8_32 == 0 || v8 != 0) {
                    v13 = v4 + 1;
                    v11 = v11 + 1;
                    if (v13 < v12) {
                        v4 = v13;
                        goto L_b13;
                    }
                    v4 = v13;
                }
                v14 = v3 + 1;
                if (v14 >= (int32_t)v7->f0x80_32) {
                    v5 = 1;
                    v2 = NULL;
                    v3 = 0;
                    v4 = 0;
                    goto break_b16;
                }
                v10 = *(ptr_u *)(v9 + ((int64_t)v14 << 3));
                v15 = v10->f0x68_32;
                if (v10->f0x4c8_32 != 0 && v8 == 0) {
                    v12 = v15;
                    v3 = v14;
                    break;
                }
                v16 = (uint64_t)v10 != v7->f0x88_64;
                if (v16 >= v15) {
                    v4 = v16;
                    v11 = v16;
                    v12 = v15;
                    v3 = v14;
                    break;
                }
                v11 = v16;
                v4 = v16;
                v12 = v15;
                v3 = v14;
            L_b13:
                v2 = *(ptr_u *)(v10->f0x60_64 + (v11 << 3));
                if (v2 != NULL) goto break_b16;
            }
        }
    break_b16:
        if (v5 != 0) {
            sub_1403b22b0(this);
            return;
        }
    }
    sub_1403b2190(v6);
    return;
}
