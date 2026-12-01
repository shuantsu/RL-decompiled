/* class_141d67378::vf80 @ 0x140b9fde0
 * name: class_141d67378::vf80 (vtable); C name class_141d67378__vf80
 * 263 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9fe4f sub_140324c10
 *   0x140b9fe72 memcpy (import)
 *   0x140b9fe82 sub_1403c4d50
 *   0x140b9feb2 sub_140396550
 *   0x140b9fec7 sub_140324820
 * tail calls:
 *   class_141d67090::vf80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d63e60 u"%s Control channel closed, reason=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d67378 (slot 80, overrides class_141d67090::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d67378 vtable_141d67378 [code]
 * interface:
 *   signature: void class_141d67378__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xa0_32 */

struct s_140b9fde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[132];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fde0_32) == 200, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9fde0 class_141d67378__vf80 (263 bytes)
// likely: that there is no result (heuristic)
void class_141d67378__vf80(struct class_141d67378 *this, uint64_t a2)
{
    struct s_140b9fde0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    int32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0xa0_32 != 0) {
        class_141d67090__vf80((struct class_141d67090 *)this); return;
    }
    v1 = (struct s_140b9fde0_32 *)this->f0x60_64;
    if (v1 == NULL || v1->f0xc0_64 == 0) {
        class_141d67090__vf80((struct class_141d67090 *)this); return;
    }
    this->f0xa0_32 = 1;
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_18);
        v2 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v3;
        v4 = *(uint32_u *)local_10;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 787, u"%s Control channel closed, reason=%s", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, a2) /* likely */;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    class_141d67090__vf80((struct class_141d67090 *)this); return;
}
