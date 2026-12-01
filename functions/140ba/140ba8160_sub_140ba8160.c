/* sub_140ba8160 @ 0x140ba8160
 * 326 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba8197 sub_140396550
 *   0x140ba81d8 sub_1402d7bd0
 *   0x140ba81fe sub_140324c10
 *   0x140ba8248 sub_1402d7bd0
 *   0x140ba8264 sub_140324c10
 * tail calls:
 *   memcpy
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d63ca0 u"Overflowed control channel message queue, disconnecting clie..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140ba8160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xa8_64, f0xb0_32, f0xb4_32 */

struct class_141d66210; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba8160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba8160_32) == 204, "");

// 0x140ba8160 sub_140ba8160 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140ba8160(struct class_141d67378 *a1, struct class_141d66210 *a2)
{
    int32_t v1, v2, v3, v4, v9, v11, v12;
    uint64_t v5, v6, v7, v13;
    void *v8, *v10;

    v1 = a1->f0xb0_32;
    if (v1 >= 256) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Overflowed control channel message queue, disconnecting client") /* likely */;
        *(uint32_u *)(a1->f0x60_64 + 200) = 1;
        return;
    }
    v2 = a1->f0xb4_32;
    v3 = v1 + 1;
    a1->f0xb0_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 16);
        a1->f0xb4_32 = v4;
        v5 = a1->f0xa8_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0xa8_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 << 4;
    *(uint128_u *)(a1->f0xa8_64 + v6) = 0;
    v7 = a1->f0xa8_64 + v6;
    v8 = (void *)(v7 + 8);
    v9 = ((int32_t)(a2->f0xa0_32 + 7) >> 3) + *(uint32_u *)v8;
    v10 = (void *)(v7 + 12);
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v8 = v9;
    if (v9 > v11) {
        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v11, 1);
        *(uint32_u *)v10 = v12;
        v13 = *(uint64_u *)v7;
        if (v13 != 0 || v12 >= 1) {
            *(uint64_u *)v7 = sub_140324c10(v13, (uint32_t)v12, 8) /* likely */;
        }
    }
    memcpy(*(uint64_u *)(a1->f0xa8_64 + v6), a2->f0x90_64, (int64_t)((int32_t)(a2->f0xa0_32 + 7) >> 3)) /* likely */; return;
}
