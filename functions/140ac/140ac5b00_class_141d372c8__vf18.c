/* class_141d372c8::vf18 @ 0x140ac5b00
 * name: class_141d372c8::vf18 (vtable); C name class_141d372c8__vf18
 * 418 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac5b17 sub_1403b22b0
 *   0x140ac5b44 sub_140324c10
 *   0x140ac5b67 memcpy (import)
 *   0x140ac5b96 sub_140324c10
 *   0x140ac5bb9 memcpy (import)
 *   0x140ac5bc9 sub_1403c4d50
 *   0x140ac5bdb sub_140312940
 *   0x140ac5c00 _wcsicmp (import)
 *   0x140ac5c17 sub_140324820
 *   0x140ac5c30 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d2fb00 "NormalCheckToleranceDegrees"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d372c8 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141d372c8 vtable_141d372c8 [code]
 *   slot 18 of 0x141e6f280 vtable_141e6f280 [code]
 * interface:
 *   signature: void class_141d372c8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d372c8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xb8_32 */

struct s_140ac5b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5b00_32) == 60, "");

// 0x140ac5b00 class_141d372c8__vf18 (418 bytes)
// likely: that there is no result (heuristic)
void class_141d372c8__vf18(struct class_141d372c8 *this, void *a2)
{
    struct s_140ac5b00_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    int32_t v3, v5;
    float v9, v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    sub_1403b22b0(this);
    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_28);
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v2;
            v3 = *(uint32_u *)local_20;
            if (v3 != 0) {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            }
        }
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v4 = sub_140324c10(v1, 10, 8) /* likely */;
        local_28 = v4;
        v5 = *(uint32_u *)local_20;
        if (v5 != 0) {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
        }
    }
    sub_140312940(&local_18, "NormalCheckToleranceDegrees");
    v6 = _wcsicmp(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    if ((uint32_t)v6 != 0) {
        return;
    }
    v9 = this->f0xb4_f32;
    if (!(v9 > 180.0f)) {
        if (0.0f > v9) {
            this->f0xb4_32 = 0;
            v9 = 0.0f;
        }
    } else {
        this->f0xb4_32 = 0x43340000;
        v9 = 180.0f;
    }
    v10 = 1.0f - v9 / 180.0f;
    this->f0xb8_f32 = v10 + v10 - 1.0f;
    return;
}
