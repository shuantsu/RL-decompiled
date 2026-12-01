/* class_14201e508::vf1_off32 @ 0x1414ff100
 * name: class_14201e508::vf1_off32 (vtable); C name class_14201e508__vf1_off32
 * 180 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff140 sub_141376760
 *   0x1414ff15e sub_1413741d0
 *   0x1414ff175 sub_14150c0e0
 *   0x1414ff183 sub_141374510
 *   0x1414ff195 sub_1413743b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021240 "256 levels of recursion is reached\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142019304 g_142019304 arg
 * class: class_14201e508 (slot 1 of its table at +0x20, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 1 of 0x14201e550 vtable_14201e550 [code]
 * interface:
 *   signature: i64@rax class_14201e508__vf1_off32(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414ff100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414ff100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff100_1) == 240, "");

struct s_1414ff100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff100_32) == 56, "");

// 0x1414ff100 class_14201e508__vf1_off32 (180 bytes)
// likely: the result (heuristic)
uint64_t class_14201e508__vf1_off32(struct class_14201a6b0 *this, struct s_1414ff100_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    uint8_t local_38[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this + 112;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (*(int32_u *)v1 < 255) {
        sub_1413741d0(local_38, *(uint64_u *)(a2->f0xe8_64 + 48));
        sub_14150c0e0((void *)this - 32, a2, local_38, &g_142019304);
        v2 = (void *)this + 104;
        sub_141374510(v2, local_38);
        v3 = *(uint64_u *)v2 & 0xfffffffffffffffc;
        sub_1413743b0(local_38);
        v4 = v3 + 12;
    } else {
        v5 = *(ptr_u *)((void *)this + 72);
        shadow_0 = 0x34000;
        sub_141376760(v5, &shadow_0, "256 levels of recursion is reached\n") /* likely */;
        v4 = (uint64_t)&g_141f45ceb;
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return v4;
}
