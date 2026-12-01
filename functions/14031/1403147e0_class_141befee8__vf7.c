/* class_141befee8::vf7 @ 0x1403147e0
 * name: class_141befee8::vf7 (vtable); C name class_141befee8__vf7
 * 422 bytes, 20 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031481b sub_14038f7b0
 *   0x140314844 sub_1403ad9a0
 *   0x140314850 sub_1403ae6f0
 *   0x140314864 sub_1403bd850
 *   0x14031488e sub_140ddc960
 *   0x1403148a0 (indirect)
 *   0x1403148d6 sub_140ddc960
 *   0x1403148f3 (indirect)
 *   0x140314914 memcpy (import)
 *   0x140314923 sub_1403ad960
 *   0x140314935 sub_14038f7b0
 *   0x140314958 sub_140ddc960
 *   0x14031496a (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x142471e78 g_142471e78 read|write 8
 * class: class_141befee8 (slot 7, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 7 of 0x141befee8 vtable_141befee8 [code]
 * interface:
 *   signature: i64@rax class_141befee8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141befee8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x90_64 */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x1403147e0 class_141befee8__vf7 (422 bytes)
// likely: the result (heuristic)
uint64_t class_141befee8__vf7(struct class_141befee8 *this, void *a2)
{
    struct s_1403ad810_0 *v1;
    void *v2, *v7, *v8, *v9, *v11;
    uint64_t v3, v6, v10;
    int32_t v4;
    struct s_14038f7b0_0 *v5;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0x18_32 == 0) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            sub_1403ad960(v1, &local_18, 0);
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 5;
            *(uint32_u *)&local_10[4] = 5;
            v2 = *(ptr_u *)&g_1423b8e90;
            if (v2 == NULL) {
                sub_140ddc960();
                v2 = *(ptr_u *)&g_1423b8e90;
            }
            v3 = VCALL(v2, 3)(v2, 0, 10, 8) /* likely */;
            local_18 = v3;
            v4 = *(uint32_u *)local_10;
            if (v4 != 0) {
                memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
            }
        }
        v5 = (struct s_14038f7b0_0 *)sub_14038f7b0(this->f0x90_64, &local_18);
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1423b8e90;
            if (v7 == NULL) {
                sub_140ddc960();
                v7 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v7, 4)(v7, v6) /* likely */;
        }
    } else {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        sub_14038f7b0(this->f0x90_64, &local_18);
        v8 = (void *)(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0);
        v9 = *(ptr_u *)&g_142471e78;
        if (v9 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v9 = *(ptr_u *)&g_142471e78;
        }
        *(uint64_u *)a2 = sub_1403bd850(v9, 0, v8, 0);
        v5 = (struct s_14038f7b0_0 *)this->f0x90_64;
        *(uint64_u *)local_10 = 0;
        v10 = local_18;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1423b8e90;
            if (v11 == NULL) {
                sub_140ddc960();
                v11 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v11, 4)(v11, v10) /* likely */;
        }
    }
    return (uint64_t)v5;
}
