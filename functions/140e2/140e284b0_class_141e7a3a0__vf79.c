/* class_141e7a3a0::vf79 @ 0x140e284b0
 * name: class_141e7a3a0::vf79 (vtable); C name class_141e7a3a0__vf79
 * 328 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e284da (indirect)
 *   0x140e284e0 sub_14039d920
 *   0x140e28507 sub_140e353c0
 *   0x140e2854a sub_140324c10
 *   0x140e2856d memcpy (import)
 *   0x140e2857d sub_1403c4d50
 *   0x140e285ae sub_140396550
 *   0x140e285c3 sub_140324820
 *   0x140e285dc sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5c1a8 u"%s Bind on %s. Socket=%p"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a3a0 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 79 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x78_64, f0x80_8, f0x84_32 */

struct s_140e284b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e284b0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e284b0 class_141e7a3a0__vf79 (328 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf79(struct class_141e7a3a0 *this, void *a2)
{
    uint64_t v1, v3, v5, v7, v8;
    struct s_140e284b0_32 *v2;
    uint32_t v4;
    int32_t v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    this->f0x78_64 = (uint64_t)a2;
    VCALL(a2, 19)(a2, 1) /* likely */;
    this->f0x84_f32 = (float)as_f64((uint64_t)sub_14039d920());
    this->f0x80_8 = 1;
    v1 = this->f0x78_64;
    v2 = (struct s_140e284b0_32 *)sub_140e353c0(this, &local_28);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_38);
        v4 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v5;
        v6 = *(uint32_u *)local_30;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_30;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s Bind on %s. Socket=%p", v4 != 0 ? local_38 : (uint64_t)&g_141a682c0, v3, v1) /* likely */;
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_38 = 0;
    }
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
