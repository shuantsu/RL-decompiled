/* class_141c74008::vf87 @ 0x1406bcdf0
 * name: class_141c74008::vf87 (vtable); C name class_141c74008__vf87
 * 222 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bce30 sub_140324c10
 *   0x1406bce53 memcpy (import)
 *   0x1406bce66 (indirect)
 *   0x1406bce81 _wcsicmp (import)
 *   0x1406bce9d sub_140324820
 *   0x1406bceb6 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c57d30 u"Content-Encoding"
 *   0x141c57d58 u"gzip"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c74008 (slot 87, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 87 of 0x141c74008 vtable_141c74008 [code]
 *   slot 87 of 0x141d85610 vtable_141d85610 [code]
 *   slot 87 of 0x141e46070 vtable_141e46070 [code]
 * interface:
 *   signature: i8@rax class_141c74008__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c74008; /* likely: a class, its layout is in types.h */

struct s_1406bcdf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bcdf0_32) == 12, "");

// 0x1406bcdf0 class_141c74008__vf87 (222 bytes)
// likely: the result (heuristic)
int8_t class_141c74008__vf87(struct class_141c74008 *this)
{
    uint64_t v1, v2, v5, v7, v8;
    int32_t v3;
    struct s_1406bcdf0_32 *v4;
    bool v6;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = (uint64_t)this->vt->vf78;
    local_28 = 0;
    *(uint32_u *)local_20 = 17;
    *(uint32_u *)&local_20[4] = 17;
    v2 = sub_140324c10(0, 34, 8) /* likely */;
    local_28 = v2;
    v3 = *(uint32_u *)local_20;
    if (v3 != 0) {
        memcpy(v2, u"Content-Encoding", (int64_t)v3 << 1) /* likely */;
    }
    v4 = (struct s_1406bcdf0_32 *)((fn_t)v1)(this, &local_18, &local_28) /* likely */;
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (uint32_t)_wcsicmp(v5, u"gzip") /* likely */ == 0;
    local_10 = 0;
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
    return v6;
}
