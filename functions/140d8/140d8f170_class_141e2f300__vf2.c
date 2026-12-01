/* class_141e2f300::vf2 @ 0x140d8f170
 * name: class_141e2f300::vf2 (vtable); C name class_141e2f300__vf2
 * 417 bytes, 12 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8f1bf sub_140324c10
 *   0x140d8f238 sub_140396550
 *   0x140d8f272 sub_140324c10
 *   0x140d8f28f memcpy (import)
 *   0x140d8f29e sub_140d8ae70
 *   0x140d8f2e7 (indirect)
 *   0x140d8f2f8 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2f300 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f300 vtable_141e2f300 [code]
 * interface:
 *   signature: void class_141e2f300__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f300; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_64 */

struct s_140d8f170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f170_32) == 108, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8f170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f170_33) == 28, "");

// 0x140d8f170 class_141e2f300__vf2 (417 bytes)
// likely: that there is no result (heuristic)
void class_141e2f300__vf2(struct class_141e2f300 *this, void *a2)
{
    uint32_t v1;
    void *v2;
    struct s_140d8f170_32 *v3;
    uint64_t v4, v5;
    int32_t v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint32_u *)*(uint64_u *)a2;
    if (v1 == 0 || v1 == 20) {
        *(uint32_u *)(this->f0x8_64 + 24) = 1;
        v2 = (void *)this->f0x48_64;
        if (v2 == NULL) {
            return;
        }
        shadow_0 = this->f0x50_64;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        shadow_1 = (uint64_t)&local_38;
        VCALL(v2, 2)(v2, &local_38, &shadow_0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v3 = (struct s_140d8f170_32 *)local_38;
        if (v3 == NULL) {
            return;
        }
    } else {
        local_28 = 0;
        local_20 = 54;
        local_1c = 54;
        v3 = (struct s_140d8f170_32 *)sub_140324c10(0, 108, 8) /* likely */;
        local_28 = (uint64_t)v3;
        *(uint64_u *)v3 = 0x75007300650052;
        *(uint64_u *)((void *)v3 + 8) = 0x6500520065006d;
        *(uint64_u *)((void *)v3 + 16) = 0x640072006f0063;
        *(uint64_u *)((void *)v3 + 24) = 0x3a0067006e0069;
        *(uint64_u *)((void *)v3 + 32) = 0x69006100460020;
        *(uint64_u *)((void *)v3 + 40) = 0x2000640065006c;
        *(uint64_u *)((void *)v3 + 48) = 0x730020006f0074;
        *(uint64_u *)((void *)v3 + 56) = 0x74007200610074;
        *(uint64_u *)((void *)v3 + 64) = 0x64006f006d0020;
        *(uint64_u *)((void *)v3 + 72) = 0x74006100720065;
        *(uint64_u *)((void *)v3 + 80) = 0x20006e006f0069;
        *(uint64_u *)((void *)v3 + 88) = 0x6f006300650072;
        v3->f0x60_64 = 0x6e006900640072;
        v3->f0x68_32 = 103;
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"%s", v3) /* likely */;
        if (this->f0x48_64 != 0) {
            v4 = this->f0x50_64;
            shadow_0 = (uint64_t)&local_38;
            local_38 = 0;
            *(uint32_u *)local_30 = 54;
            *(uint32_u *)&local_30[4] = 54;
            v5 = sub_140324c10(0, 108, 8) /* likely */;
            local_38 = v5;
            v6 = *(uint32_u *)local_30;
            if (v6 != 0) {
                memcpy(v5, v3, (int64_t)v6 << 1) /* likely */;
            }
            sub_140d8ae70((void *)this + 16, &local_38, v4);
        }
        if (v3 == NULL) {
            return;
        }
    }
    sub_140324820(v3) /* likely */;
    return;
}
