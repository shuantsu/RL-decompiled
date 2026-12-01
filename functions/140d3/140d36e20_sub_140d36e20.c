/* sub_140d36e20 @ 0x140d36e20
 * 430 bytes, 18 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d36e4f sub_1405b0530
 *   0x140d36e83 (indirect)
 *   0x140d36ed9 sub_1404695c0
 *   0x140d36f01 (indirect)
 *   0x140d36f4c sub_14094ce20
 *   0x140d36fa3 sub_14094ce20
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a700 g_14250a700 addr|indexed
 *   0x14250a748 g_14250a748 addr
 *   0x14250a7ac g_14250a7ac read|write|addr|indexed 2
 * interface:
 *   signature: void sub_140d36e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d36e20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[920];
            uint64_t f0x398_64; /* struct s_140d36e20_32 * */
            uint8_t _pad_0x3a0[240];
            uint32_t f0x490_32;
            uint8_t _pad_0x494[548];
            uint8_t f0x6b8_8;
            uint8_t _pad_0x6b9[15];
            union { uint32_t f0x6c8_32; float f0x6c8_f32; };
            union { uint32_t f0x6cc_32; float f0x6cc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1720];
            uint32_t f0x6b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36e20_0) == 1744, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d36e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36e20_32) == 284, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140d36e20 sub_140d36e20 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140d36e20(struct s_140d36e20_0 *a1)
{
    struct s_1405b0530_0 *v1;
    uint64_t v2, v4, v6, v7, v11;
    struct s_140d36e20_32 *v3, *v9;
    int32_t v5;
    uint16_t v8;
    uint32_t v10;
    float v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)shadow_0 = 0;
    v2 = sub_1405b0530(v1, 0);
    v3 = (struct s_140d36e20_32 *)a1->f0x398_64;
    if (v3 != NULL) {
        if ((a1->f0x6b8_8 & 6) != 0 || v3->f0x118_32 != 0) {
            v4 = VCALL(v3, 12)(v3) /* likely */;
            v5 = a1->f0x490_32;
            if (((uint32_t)v4 >> ((uint32_t)v5 & 0x1f)) & 1) {
                v6 = (int64_t)v5 * 184;
                v7 = v6 + (uint64_t)g_14250a7ac;
                v8 = *(uint16_u *)v7;
                *(uint32_u *)shadow_0 = 100 - (uint32_t)v8;
                if (v8 == 100) {
                    *(uint16_u *)v7 = 0;
                } else {
                    sub_1404695c0(g_14250a700 + v6, (void *)a1 + 1096);
                    v9 = (struct s_140d36e20_32 *)a1->f0x398_64;
                    if ((uint32_t)VCALL(v9, 14)(v9, a1->f0x490_32, (void *)&g_14250a748 + (v6 + v8), shadow_0) /* likely */ == 0) {
                        if (v2 == 0 || ((a1->f0x6b8_8 & 2) == 0 && v3->f0x118_32 == 0)) {
                            *(uint16_u *)(g_14250a7ac + (int64_t)(int32_t)a1->f0x490_32 * 184) = 0;
                        } else {
                            v10 = *(uint32_u *)shadow_0;
                            v11 = (int64_t)(int32_t)a1->f0x490_32 * 184 + (uint64_t)g_14250a7ac;
                            *(uint16_u *)v11 = *(uint16_u *)v11 + (uint16_t)v10;
                            if (v10 != 0) {
                                a1->f0x6b8_32 = a1->f0x6b8_32 | 0x10;
                                a1->f0x6c8_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = a1->f0x6cc_f32 + a1->f0x6c8_f32;
    if (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) > v12) {
        a1->f0x6b8_32 = a1->f0x6b8_32 & 0xffffffef;
    }
    return;
}
