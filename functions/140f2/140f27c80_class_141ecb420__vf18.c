/* class_141ecb420::vf18 @ 0x140f27c80
 * name: class_141ecb420::vf18 (vtable); C name class_141ecb420__vf18
 * 253 bytes, 15 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27c9b sub_1403b22b0
 *   0x140f27cd4 sub_140324c10
 *   0x140f27cf7 memcpy (import)
 *   0x140f27d07 sub_1403c4d50
 *   0x140f27d2b _wcsicmp (import)
 *   0x140f27d54 sub_140324820
 *   0x140f27d68 sub_140f32ee0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e93e10 u"bClickToRebuild"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141ecb420 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141ecb420 vtable_141ecb420 [code]
 * interface:
 *   signature: void class_141ecb420__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecb420; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32 */

struct s_140f27c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27c80_32) == 60, "");

// 0x140f27c80 class_141ecb420__vf18 (253 bytes)
// likely: that there is no result (heuristic)
void class_141ecb420__vf18(struct class_141ecb420 *this, void *a2)
{
    struct s_140f27c80_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t v5, v7;
    int32_t v6;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    sub_1403b22b0(this);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_18);
            v4 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v5;
            v6 = *(uint32_u *)local_10;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_10;
            }
        }
        if ((uint32_t)_wcsicmp(v4 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"bClickToRebuild") /* likely */ != 0) {
            v2 = 7;
            v3 = 0;
        } else {
            v2 = 7;
            v3 = 1;
        }
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_10 = 0;
        v7 = local_18;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    if (v3 != 0) {
        this->f0xc0_32 = this->f0xc0_32 & 0xfffffffe;
        sub_140f32ee0(this);
    }
    return;
}
