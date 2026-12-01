/* class_141e2f240::vf2 @ 0x140d8ee70
 * name: class_141e2f240::vf2 (vtable); C name class_141e2f240__vf2
 * 323 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8eeb2 (indirect)
 *   0x140d8eeb7 EOS_EResult_ToString (import)
 *   0x140d8eec8 sub_14038eaa0
 *   0x140d8eee3 sub_1403963c0
 *   0x140d8ef14 sub_14038f780
 *   0x140d8ef3b EOS_Crypto_HasPublicKey (import)
 *   0x140d8ef68 (indirect)
 *   0x140d8ef8b sub_140d8c420
 *   0x140d8ef9b __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2ee50 u"LoadAsymmetricKey failed with error: %s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141e2f240 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2f240 vtable_141e2f240 [code]
 * interface:
 *   signature: void class_141e2f240__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f240; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64 */

struct s_140d8ee70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ee70_32) == 24, "");

struct s_140d8ee70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ee70_33) == 264, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8ee70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8ee70_34) == 8, "");

// 0x140d8ee70 class_141e2f240__vf2 (323 bytes)
// likely: that there is no result (heuristic)
void class_141e2f240__vf2(struct class_141e2f240 *this, void *a2)
{
    struct s_140d8ee70_32 *v1;
    struct s_140d8ee70_34 *v2;
    void *v3, *v4, *v6;
    struct s_140d8ee70_33 *v5;
    uint8_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[56];
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t local_38;

    v1 = *(ptr_u *)a2;
    if (v1->f0x0_32 == 0) {
        local_190 = 1;
        local_188 = v1->f0x10_64;
        EOS_Crypto_HasPublicKey(*(uint64_u *)this->f0x8_64, &local_190) /* likely */;
        v2 = (struct s_140d8ee70_34 *)this->f0x8_64;
        local_180 = (uint64_t)local_178;
        local_140 = 0;
        v3 = (void *)this->f0x68_64;
        if (v3 != NULL) {
            local_140 = VCALL(v3, 0)(v3, local_178) /* likely */;
        }
        sub_140d8c420(v2, (void *)this + 16, (void *)v1 + 16, (void *)this + 32, local_178);
    } else {
        v4 = (void *)this->f0x68_64;
        if (v4 != NULL) {
            local_198 = 0;
            VCALL(v4, 2)(v4, &local_198) /* likely */;
        }
        v5 = (struct s_140d8ee70_33 *)sub_14038eaa0(local_138, EOS_EResult_ToString(v1->f0x0_32) /* likely */);
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LoadAsymmetricKey failed with error: %s", v5->f0x100_64) /* likely */;
        v6 = (void *)local_38;
        if (v6 != NULL) {
            *(uint16_u *)v6 = 0;
            if (local_38 != (uint64_t)local_138) {
                sub_14038f780();
            }
        }
    }
    return;
}
