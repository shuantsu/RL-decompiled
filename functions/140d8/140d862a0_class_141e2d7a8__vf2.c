/* class_141e2d7a8::vf2 @ 0x140d862a0
 * name: class_141e2d7a8::vf2 (vtable); C name class_141e2d7a8__vf2
 * 260 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86306 sub_140324c10
 *   0x140d86339 memcpy (import)
 *   0x140d86360 (indirect)
 *   0x140d86376 sub_140324820
 *   0x140d8638b sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250fbf8 g_14250fbf8 read 8
 * class: class_141e2d7a8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d7a8 vtable_141e2d7a8 [code]
 * interface:
 *   signature: void class_141e2d7a8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d862a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d862a0_1) == 16, "");

struct class_141e2d7a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140d862a0 class_141e2d7a8__vf2 (260 bytes)
// likely: that there is no result (heuristic)
void class_141e2d7a8__vf2(struct class_141e2d7a8 *this, struct s_140d862a0_1 *a2)
{
    uint64_t v1, v7, v8, v9;
    int32_t v2, v5;
    void *v3;
    uint32_t v4, v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)&local_38;
    v1 = a2->f0x0_64;
    local_38 = v1;
    a2->f0x0_64 = 0;
    v2 = a2->f0x8_32;
    *(uint32_u *)local_30 = v2;
    *(uint32_u *)&local_30[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    shadow_0 = (uint64_t)&local_38;
    v3 = (void *)this->f0x8_64;
    v4 = this->f0x10_32;
    local_28 = 0;
    *(uint32_u *)&local_20[4] = v2;
    *(uint32_u *)local_20 = v2;
    if (v2 < 1) {
        v5 = v2;
        v6 = v2;
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v7;
        v5 = *(uint32_u *)local_20;
        v6 = *(uint32_u *)local_30;
        v1 = local_38;
    }
    if (v5 != 0) {
        memcpy(v7, v6 != 0 ? v1 : (uint64_t)&g_141a682c0, (int64_t)v5 << 1, v1) /* likely */;
    }
    local_18 = v4;
    VCALL(v3, 69)(v3, *(uint64_u *)&g_14250fbf8, v3 + 1992, &local_28, 0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
