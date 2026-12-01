/* sub_140e6c4d0 @ 0x140e6c4d0
 * 349 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6c53e sub_140e68820
 *   0x140e6c575 sub_140479b50
 *   0x140e6c581 sub_14047b7e0
 *   0x140e6c590 sub_1403ab670
 *   0x140e6c5c9 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f4448 g_1424f4448 read|write 8
 * interface:
 *   signature: i32@rax sub_140e6c4d0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6c4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[368];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c4d0_0) == 644, "");

struct s_140e6c4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6c4d0_32) == 153, "");

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e6c4d0 sub_140e6c4d0 (349 bytes)
// likely: the result (heuristic)
int32_t sub_140e6c4d0(struct s_140e6c4d0_0 *a1, uint128_t a2)
{
    uint64_t v1, v9, v10;
    uint32_t v2;
    int32_t v3, v11, v13, v14;
    void *v4, *v5, *v7, *v12;
    struct s_140e6c4d0_32 *v6;
    struct s_1403ab670_1 *v8;

    if ((int32_t)a1->f0x280_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x278_64 + v1);
        v5 = v4 + 48;
        if (*(uint64_u *)v5 == 0) goto continue_b16;
        sub_140e68820(a1, v4, a2);
        v6 = *(ptr_u *)v5;
        if ((v6->f0x98_8 & 1) == 0) goto continue_b16;
        v2 = v2 + 1;
        v7 = v4 + 112;
        if (*(uint32_u *)v7 != 0 && v6 != NULL) {
            v8 = *(ptr_u *)&g_1424f4448;
            if (v8 == NULL) {
                *(uint64_u *)&g_1424f4448 = sub_140479b50(u"Engine");
                sub_14047b7e0();
                v8 = *(ptr_u *)&g_1424f4448;
            }
            v9 = sub_1403ab670(v6, v8);
            if (v9 != 0 && *(int32_u *)v7 >= 1) {
                v10 = 0;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v10 + *(uint64_u *)(v4 + 104));
                    if (v12 != NULL) {
                        VCALL(v12, 78)(v12, a1, v9, a2) /* likely */;
                    }
                    v13 = v11 + 1;
                    v10 = v10 + 8;
                    v11 = v13;
                } while (v11 < *(int32_u *)v7);
            }
        }
        if (*(uint64_u *)(v4 + 192) != 0) {
            a1->f0x104_32 = a1->f0x104_32 | 1;
        }
    continue_b16:
        v14 = v3 + 1;
        v1 = v1 + 304;
        v3 = v14;
    } while (v3 < (int32_t)a1->f0x280_32);
    return v2;
}
