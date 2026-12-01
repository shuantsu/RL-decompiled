/* class_141e2d9e8::vf2 @ 0x140d86ea0
 * name: class_141e2d9e8::vf2 (vtable); C name class_141e2d9e8__vf2
 * 255 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86ecf sub_140396550
 *   0x140d86f13 sub_140324c10
 *   0x140d86f40 memcpy (import)
 *   0x140d86f6e (indirect)
 *   0x140d86f84 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2c520 u"[EAC] OnReportPlayerCompleted triggered with NULL data!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f1e0 g_14250f1e0 read 8
 * class: class_141e2d9e8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d9e8 vtable_141e2d9e8 [code]
 * interface:
 *   signature: void class_141e2d9e8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d9e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86ea0 class_141e2d9e8__vf2 (255 bytes)
// likely: that there is no result (heuristic)
void class_141e2d9e8__vf2(struct class_141e2d9e8 *this, void *a2)
{
    void *v1, *v2;
    uint32_t v3, v8;
    int32_t v4, v6;
    bool v5;
    uint64_t v7, v9, v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        v3 = *(uint32_u *)v1;
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        if ((void *)&local_28 != &this->f0x10_64) {
            v4 = this->f0x18_32;
            *(uint32_u *)&local_20[4] = v4;
            *(uint32_u *)local_20 = v4;
            if (v4 < 1) {
                v5 = v4 == 0;
                v6 = v4;
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                local_28 = v7;
                v8 = *(uint32_u *)local_20;
                v5 = v8 == 0;
                v6 = v8;
            }
            if (!v5) {
                if (this->f0x18_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = this->f0x10_64;
                }
                memcpy(v7, v9, (int64_t)v6 << 1) /* likely */;
            }
        }
        local_18 = v3 == 0;
        VCALL(v2, 69)(v2, *(uint64_u *)&g_14250f1e0, v2 + 192, &local_28, 0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v10 = local_28;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EAC] OnReportPlayerCompleted triggered with NULL data!") /* likely */;
    }
    return;
}
