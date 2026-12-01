/* class_141ee0db0::vf8 @ 0x140f29cc0
 * name: class_141ee0db0::vf8 (vtable); C name class_141ee0db0__vf8
 * 204 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f29cf6 sub_140312940
 *   0x140f29d31 sub_140324c10
 *   0x140f29d5b memcpy (import)
 *   0x140f29d74 sub_140324820
 * tail calls:
 *   sub_14088e870
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e7bf7e g_141e7bf7e arg
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141ee0db0 (slot 8, overrides sub_14088e870) [likely]
 * vtable slots:
 *   slot 8 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141ee0db0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee0db0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_32, f0x294_32 */

// 0x140f29cc0 class_141ee0db0__vf8 (204 bytes)
// likely: that there is no result (heuristic)
void class_141ee0db0__vf8(struct class_141ee0db0 *this)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6;
    uint32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if (*(uint32_u *)&g_1423b8e04 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x2002) == 0) {
        class_141c80a20__vf8(this); return;
    }
    sub_140312940(&local_18, &g_141e7bf7e);
    if ((void *)&this->f0x288_64 != &local_18) {
        v1 = *(uint32_u *)local_10;
        this->f0x294_32 = v1;
        this->f0x290_32 = v1;
        v2 = this->f0x288_64;
        if (v2 != 0 || v1 >= 1) {
            v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
            this->f0x288_64 = v3;
            v4 = *(uint32_u *)local_10;
        } else {
            v4 = v1;
            v3 = 0;
        }
        v5 = this->f0x290_32;
        if (v5 != 0) {
            memcpy(v3, v4 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v5 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    class_141c80a20__vf8(this); return;
}
