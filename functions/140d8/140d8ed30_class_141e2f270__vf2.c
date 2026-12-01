/* class_141e2f270::vf2 @ 0x140d8ed30
 * name: class_141e2f270::vf2 (vtable); C name class_141e2f270__vf2
 * 205 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8ed5c sub_140d8c6e0
 *   0x140d8ed69 EOS_EResult_ToString (import)
 *   0x140d8ed77 sub_14038eaa0
 *   0x140d8ed92 sub_1403963c0
 *   0x140d8edbc sub_14038f780
 *   0x140d8edd9 (indirect)
 *   0x140d8ede7 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2eea0 u"InternalValidateMessage failed with error: %s"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2f270 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f270 vtable_141e2f270 [code]
 * interface:
 *   signature: void class_141e2f270__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f270; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_32 */

struct s_140d8c6e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8ed30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ed30_32) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8ed30 class_141e2f270__vf2 (205 bytes)
// likely: that there is no result (heuristic)
void class_141e2f270__vf2(struct class_141e2f270 *this, void *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    bool v3;
    struct s_140d8ed30_32 *v4;
    uint8_t local_138;
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = *(ptr_u *)a2;
    sub_140d8c6e0(this->f0x8_64, this->f0x50_32);
    v2 = *(uint32_u *)v1;
    v3 = v2 == 0;
    if (!v3) {
        v4 = (struct s_140d8ed30_32 *)sub_14038eaa0(local_128, EOS_EResult_ToString(v2) /* likely */);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"InternalValidateMessage failed with error: %s", v4->f0x100_64) /* likely */;
        v5 = (void *)local_28;
        if (v5 != NULL) {
            *(uint16_u *)v5 = 0;
            if (local_28 != (uint64_t)local_128) {
                sub_14038f780();
            }
        }
    }
    v6 = (void *)this->f0x48_64;
    if (v6 != NULL) {
        local_138 = v3;
        VCALL(v6, 2)(v6, &local_138) /* likely */;
    }
    return;
}
