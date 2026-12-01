/* sub_140984070 @ 0x140984070
 * 271 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409840aa sub_140324c10
 *   0x1409840ce sub_1402dae00
 *   0x140984159 sub_1402e4f10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140984070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf4258; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64, f0x80_32, f0x84_32, f0xa0_32, f0xa4_32, f0xa8_64, f0xb8_64, f0xc0_32 */

struct s_140984070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140984070_32) == 204, "");

// 0x140984070 sub_140984070 (271 bytes)
// likely: the result (heuristic)
uint64_t sub_140984070(struct class_141cf4258 *a1)
{
    uint64_t v1, v3, v6, v10;
    int32_t v2, v4, v5, v7, v8, v9, v12;
    void *v11;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x80_32 = 0;
    if (a1->f0x84_32 != 0) {
        a1->f0x84_32 = 0;
        v1 = a1->f0x78_64;
        if (v1 != 0) {
            a1->f0x78_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    if (a1->f0xa4_32 != 0) {
        a1->f0xa4_32 = 0;
        sub_1402dae00((void *)a1 + 136, 0);
    }
    v2 = a1->f0xc0_32;
    if (v2 == 0) {
        v3 = (uint32_t)v2;
    } else if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        v4 = v2;
        v5 = 0;
        do {
            v6 = a1->f0xb8_64;
            v7 = v5 + 1;
            *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 176 : 0) | v6) + ((((int64_t)v4 - 1) & v5) << 2)) = 0xffffffff;
            v8 = a1->f0xc0_32;
            v4 = v8;
            v5 = v7;
        } while (v5 < v4);
        v3 = (uint32_t)v8;
    }
    if ((int32_t)a1->f0x70_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)a1->f0x68_64;
            local_10 = v9;
            local_18 = *(uint64_u *)(*(uint64_u *)(v11 + v10) + 196);
            v3 = sub_1402e4f10((void *)a1 + 120, shadow_0, &local_18, 0);
            v12 = v9 + 1;
            v9 = v12;
            v10 = v10 + 8;
        } while (v9 < (int32_t)a1->f0x70_32);
    }
    return v3;
}
