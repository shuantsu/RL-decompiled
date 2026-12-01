/* sub_140ef4480 @ 0x140ef4480
 * 598 bytes, 25 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef44ce sub_14043c8f0
 *   0x140ef4631 sub_1403378d0
 *   0x140ef4696 sub_14073dc20
 * structure: 12 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140ef4480(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef4480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4480_1) == 156, "");

struct s_140ef4480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4480_32) == 144, "");

struct s_140ef4480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4480_33) == 156, "");

struct s_140ef4480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4480_34) == 1228, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef4480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4480_35) == 252, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef4480_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4480_36) == 252, "");

// 0x140ef4480 sub_140ef4480 (598 bytes)
// likely: the result (heuristic)
void *sub_140ef4480(uint64_t a1, struct s_140ef4480_1 *a2)
{
    uint32_t v1, v3, v10, v24, v27;
    struct s_140ef4480_32 *v2;
    void *v4;
    uint64_t v5, v18, v23;
    struct s_140ef4480_33 *v6, *v7;
    float v8, v12, v13, v14, v15;
    int32_t v9, v11, v17, v19, v20, v21;
    struct s_140ef4480_34 *v16;
    bool v22;
    struct s_1403378d0_0 *v25;
    struct s_14094d270_0 *v26;
    uint32_t local_68;
    uint8_t local_64[8];
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_68 = 0xffffffff;
    local_50 = (uint64_t)&shadow_2;
    local_48 = (uint64_t)&shadow_2;
    *(uint64_u *)local_64 = 0;
    local_5c = 0;
    local_58 = 0;
    sub_14043c8f0(&local_68);
    v1 = *(uint32_u *)&local_64[4];
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1424ffc98;
        v3 = *(uint32_u *)&g_1423c1738;
        v4 = (void *)v2->f0x78_64;
        v5 = a2->f0x50_64;
        v6 = (struct s_140ef4480_33 *)local_58;
        v7 = NULL;
        v8 = 0.0f;
        v9 = *(uint32_u *)local_64;
        v10 = v1;
        v11 = local_68;
        do {
            if (v6->f0x50_64 == v5) {
                v12 = v6->f0x94_f32 - a2->f0x94_f32;
                v13 = v6->f0x90_f32 - a2->f0x90_f32;
                v14 = v6->f0x98_f32 - a2->f0x98_f32;
                v15 = v12 * v12 + v13 * v13 + v14 * v14;
                if (v7 == NULL || v8 > v15) {
                    v7 = v6;
                    v8 = v15;
                }
            }
            v16 = *(ptr_u *)(v4 + ((int64_t)v9 << 3));
            v17 = v16->f0x68_32;
            if (v10 != 0) break;
            v18 = v11;
            for (;;) {
                for (;;) {
                    if (v16->f0x4c8_32 == 0 || v3 != 0) {
                        v19 = v11 + 1;
                        v18 = v18 + 1;
                        if (v19 < v17) {
                            v11 = v19;
                            goto L_b16;
                        }
                        v11 = v19;
                    }
                    v20 = v9 + 1;
                    if (v20 >= (int32_t)v2->f0x80_32) {
                        v10 = 1;
                        v6 = NULL;
                        v9 = 0;
                        v11 = 0;
                        goto break_b19;
                    }
                    v16 = *(ptr_u *)(v4 + ((int64_t)v20 << 3));
                    v21 = v16->f0x68_32;
                    if (v16->f0x4c8_32 != 0 && v3 == 0) {
                        v17 = v21;
                        v9 = v20;
                        break;
                    }
                    v22 = (uint64_t)v16 != v2->f0x88_64;
                    if (v22 >= v21) {
                        v11 = v22;
                        v18 = v22;
                        v17 = v21;
                        v9 = v20;
                        break;
                    }
                    v18 = v22;
                    v11 = v22;
                    v17 = v21;
                    v9 = v20;
                L_b16:
                    v6 = *(ptr_u *)(v16->f0x60_64 + (v18 << 3));
                    if (v6 != NULL) goto break_b19;
                }
            }
        break_b19:;
        } while (v10 == 0);
        if (v7 != NULL) {
            return (void *)v7;
        }
    }
    v23 = sub_1403378d0(a2->f0x50_64, 0) + 248;
    v24 = *(uint32_u *)v23;
    *(uint32_u *)v23 = v24 & 0xfffffff7;
    v25 = (struct s_1403378d0_0 *)a2->f0x50_64;
    v26 = *(ptr_u *)&g_1424ffc98;
    shadow_2 = 0;
    v7 = (struct s_140ef4480_33 *)sub_14073dc20(v26, v25, 0, (void *)a2 + 144, (void *)a2 + 156, a2, 0, 0, 0, 0, 0, 0);
    *(uint32_u *)((void *)v7 + 248) = *(uint32_u *)((void *)v7 + 248) & 0xfffffff7;
    v27 = *(uint32_u *)v23;
    *(uint32_u *)v23 = ((v27 ^ v24) & 8) ^ v27;
    return (void *)v7;
}
