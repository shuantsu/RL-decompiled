/* class_141ea4598::vf79 @ 0x140eee090
 * name: class_141ea4598::vf79 (vtable); C name class_141ea4598__vf79
 * 202 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee0df sub_140324c10
 *   0x140eee102 memcpy (import)
 *   0x140eee111 sub_1403ad960
 *   0x140eee137 sub_1403963c0
 *   0x140eee14c sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e84200 u"Decorator %s does not have a child"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141ea4598 (slot 79, overrides sub_140eee240; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141ea4598 vtable_141ea4598 [code]
 *   slot 79 of 0x141ea5240 vtable_141ea5240 [code]
 * interface:
 *   signature: i64@rax class_141ea4598__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4598; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x80_64 */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eee090 class_141ea4598__vf79 (202 bytes)
// likely: the result (heuristic)
uint64_t class_141ea4598__vf79(struct class_141ea4598 *this)
{
    void *v1;
    struct s_1403ad810_0 *v2;
    uint32_t v3;
    uint64_t v4, v6;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this->f0x80_64;
    if (v1 != NULL) {
        return VCALL(v1, 79)(v1) /* likely */;
    }
    v2 = (struct s_1403ad810_0 *)this->f0x58_64;
    if (v2 != NULL) {
        sub_1403ad960(v2, &local_18, 0);
        v3 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v4 = sub_140324c10(v2, 10, 8) /* likely */;
        local_18 = v4;
        v5 = *(uint32_u *)local_10;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Decorator %s does not have a child", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 0;
}
