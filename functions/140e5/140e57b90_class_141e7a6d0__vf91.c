/* class_141e7a6d0::vf91 @ 0x140e57b90
 * name: class_141e7a6d0::vf91 (vtable); C name class_141e7a6d0__vf91
 * 232 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e57bd7 sub_140324c10
 *   0x140e57bfa memcpy (import)
 *   0x140e57c0a sub_1403c4d50
 *   0x140e57c39 sub_140396550
 *   0x140e57c4e sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5e560 u"%s SendBunch, payload=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7a6d0 (slot 91, overrides class_141e7a3a0::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a6d0__vf91(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e57b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57b90_1) == 12, "");

struct class_141e7a6d0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e57b90 class_141e7a6d0__vf91 (232 bytes)
// likely: that there is no result (heuristic)
void class_141e7a6d0__vf91(struct class_141e7a6d0 *this, struct s_140e57b90_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    int32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a2->f0x8_32;
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_18);
        v2 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v3;
        v4 = *(uint32_u *)local_10;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s SendBunch, payload=%d", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, v1) /* likely */;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    this->vt->vf90(this, a2) /* likely */; return;
}
