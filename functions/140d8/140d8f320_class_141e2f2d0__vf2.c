/* class_141e2f2d0::vf2 @ 0x140d8f320
 * name: class_141e2f2d0::vf2 (vtable); C name class_141e2f2d0__vf2
 * 386 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8f37b sub_140324c10
 *   0x140d8f3d6 sub_140396550
 *   0x140d8f41b sub_140324c10
 *   0x140d8f43a memcpy (import)
 *   0x140d8f467 (indirect)
 *   0x140d8f47a sub_140324820
 *   0x140d8f488 sub_140324820
 *   0x140d8f49b void std::_Xbad_function_call(void) (import)
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2f2d0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f2d0 vtable_141e2f2d0 [code]
 * interface:
 *   signature: void class_141e2f2d0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f2d0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x80_64, f0x88_64 */

struct s_140d8f320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f320_32) == 72, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8f320 class_141e2f2d0__vf2 (386 bytes)
// likely: that there is no result (heuristic)
void class_141e2f2d0__vf2(struct class_141e2f2d0 *this, void *a2)
{
    struct s_140d8f320_32 *v1;
    uint64_t v2, v3, v6;
    int32_t v4;
    void *v5, *v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)*(uint64_u *)a2 != 0) {
        local_28 = 0;
        local_20 = 36;
        local_1c = 36;
        v1 = (struct s_140d8f320_32 *)sub_140324c10(0, 72, 8) /* likely */;
        local_28 = (uint64_t)v1;
        *(uint64_u *)v1 = 0x6c006900610046;
        *(uint64_u *)((void *)v1 + 8) = 0x74002000640065;
        *(uint64_u *)((void *)v1 + 16) = 0x7000750020006f;
        *(uint64_u *)((void *)v1 + 24) = 0x65007400610064;
        *(uint64_u *)((void *)v1 + 32) = 0x43005400520020;
        *(uint64_u *)((void *)v1 + 40) = 0x6f006f00720020;
        *(uint64_u *)((void *)v1 + 48) = 0x6900730020006d;
        *(uint64_u *)((void *)v1 + 56) = 0x740061006e0067;
        v1->f0x40_64 = 0x6500720075;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", v1) /* likely */;
        if (this->f0x80_64 != 0) {
            v2 = this->f0x88_64;
            shadow_0 = (uint64_t)&local_38;
            local_38 = 0;
            *(uint32_u *)local_30 = 36;
            *(uint32_u *)&local_30[4] = 36;
            v3 = sub_140324c10(0, 72, 8) /* likely */;
            local_38 = v3;
            v4 = *(uint32_u *)local_30;
            if (v4 != 0) {
                memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
            }
            shadow_1 = (uint64_t)&local_38;
            shadow_0 = v2;
            v5 = (void *)this->f0x80_64;
            if (v5 == NULL) {
                std__Xbad_function_call(v5) /* likely */;
                __trap("bp");
            }
            VCALL(v5, 2)(v5, &local_38, &shadow_0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v6 = local_38;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
        }
        if (v1 != NULL) {
            sub_140324820(v1) /* likely */;
        }
    } else {
        v7 = (void *)this->f0x40_64;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7, a2) /* likely */; return;
        }
    }
    return;
}
