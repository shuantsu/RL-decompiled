/* class_141bb88a0::vf1 @ 0x1404fb5c0
 * name: class_141bb88a0::vf1 (vtable); C name class_141bb88a0__vf1
 * 89 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fb5cc (indirect)
 *   0x1404fb5f3 sub_1403963c0
 *   0x1404fb60c sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141bd5508 u"Not supported: %s."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141bb88a0 (slot 1, introduced; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 1 of 0x141b91380 vtable_141b91380 [code]
 *   slot 1 of 0x141bb88a0 vtable_141bb88a0 [code]
 *   slot 1 of 0x141d5dce0 vtable_141d5dce0 [code]
 *   slot 1 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i32@rax class_141bb88a0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb88a0; /* likely: a class, its layout is in types.h */

struct s_1404fb5c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fb5c0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404fb5c0 class_141bb88a0__vf1 (89 bytes)
// likely: the result (heuristic)
int32_t class_141bb88a0__vf1(struct class_141bb88a0 *this)
{
    struct s_1404fb5c0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1404fb5c0_32 *)this->vt->vf63__purecall(this, &local_18) /* likely */;
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Not supported: %s.", v2) /* likely */;
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 0;
}
