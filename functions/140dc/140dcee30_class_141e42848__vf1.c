/* class_141e42848::vf1 @ 0x140dcee30
 * name: class_141e42848::vf1 (vtable); C name class_141e42848__vf1
 * 370 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcee4c QueryPerformanceCounter (import)
 *   0x140dcee8c (indirect)
 *   0x140dceea4 TryEnterCriticalSection (import)
 *   0x140dceeb2 EnterCriticalSection (import)
 *   0x140dceed3 memmove (import)
 *   0x140dceee7 sub_1402d7bd0
 *   0x140dcef0e sub_140324c10
 *   0x140dcef1b LeaveCriticalSection (import)
 *   0x140dcef30 (indirect)
 *   0x140dcef3d (indirect)
 *   0x140dcef4f QueryPerformanceCounter (import)
 *   0x140dcef86 sub_1403963c0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42b30 u"Hardware survey complete in %.2f seconds."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141e42848 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e42848 vtable_141e42848 [code]
 * interface:
 *   signature: i32@rax class_141e42848__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42848; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32, f0x58_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcee30 class_141e42848__vf1 (370 bytes)
// likely: the result (heuristic)
int32_t class_141e42848__vf1(struct class_141e42848 *this)
{
    double v1;
    void *v2, *v3, *v4, *v5;
    uint32_t v6;
    uint64_t v7, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    if ((int32_t)this->f0x50_32 >= 1) {
        do {
            v2 = (void *)this->f0x58_64;
            if ((uint32_t)VCALL(v2, 5)(v2, 50) /* likely */ != 0) break;
            shadow_0 = (uint64_t)this + 8;
            v3 = (void *)this + 16;
            if ((uint32_t)TryEnterCriticalSection(v3) /* likely */ == 0) {
                EnterCriticalSection(v3) /* likely */;
            }
            v4 = (void *)this->f0x48_64;
            v5 = *(ptr_u *)v4;
            v6 = this->f0x50_32;
            if (v6 != 1) {
                memmove(v4, v4 + 8, (int64_t)(int32_t)(v6 - 1) << 3) /* likely */;
            }
            this->f0x50_32 = this->f0x50_32 - 1;
            v7 = sub_1402d7bd0(this->f0x50_32, this->f0x54_32, 8);
            if ((uint32_t)v7 != this->f0x54_32) {
                this->f0x54_32 = v7;
                v8 = this->f0x48_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    this->f0x48_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            LeaveCriticalSection(v3) /* likely */;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, (void *)this + 64) /* likely */;
                VCALL(v5, 1)(v5, 1) /* likely */;
            }
        } while ((int32_t)this->f0x50_32 > 0);
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Hardware survey complete in %.2f seconds.", (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1) /* likely */;
    return 0;
}
