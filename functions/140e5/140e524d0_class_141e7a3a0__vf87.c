/* class_141e7a3a0::vf87 @ 0x140e524d0
 * name: class_141e7a3a0::vf87 (vtable); C name class_141e7a3a0__vf87
 * 370 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e52504 sub_140c147c0
 *   0x140e52542 sub_140324c10
 *   0x140e52565 memcpy (import)
 *   0x140e52575 sub_1403c4d50
 *   0x140e525a9 sub_140396550
 *   0x140e525be sub_140324820
 *   0x140e525d5 memmove (import)
 *   0x140e525e9 sub_1402d7bd0
 *   0x140e5260a sub_140324c10
 *   0x140e5261f (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5ded0 u"%s decoded %d bytes, opcode %d from web socket"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a3a0 (slot 87, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 87 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 87 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf84 at 0x140e52440, through class_141e7a3a0::vf87
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x88_64, f0x90_32, f0x94_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e524d0 class_141e7a3a0__vf87 (370 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf87(struct class_141e7a3a0 *this)
{
    void *v1;
    int32_t v2, v6, v10;
    uint8_t v3;
    uint32_t v4, v8;
    uint64_t v5, v7, v9, v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 216;
    v2 = (uint32_t)sub_140c147c0((void *)this + 136, v1, &shadow_0);
    if (v2 == 0) {
        return;
    }
    v3 = shadow_0;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_28);
        v4 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v5;
        v6 = *(uint32_u *)local_20;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_20;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s decoded %d bytes, opcode %d from web socket", v4 != 0 ? local_28 : (uint64_t)&g_141a682c0, v2, v3) /* likely */;
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = this->f0x90_32;
    if (v8 != (uint32_t)v2) {
        v9 = this->f0x88_64;
        memmove(v9, v9 + v2, (int64_t)(int32_t)(v8 - v2)) /* likely */;
    }
    this->f0x90_32 = this->f0x90_32 - v2;
    v10 = (uint32_t)sub_1402d7bd0(this->f0x90_32, this->f0x94_32, 1);
    if ((uint32_t)v10 != this->f0x94_32) {
        this->f0x94_32 = v10;
        v11 = this->f0x88_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x88_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
        }
    }
    do {
    } while ((uint32_t)this->vt->vf88(this, v1) /* likely */ != 0);
    return;
}
