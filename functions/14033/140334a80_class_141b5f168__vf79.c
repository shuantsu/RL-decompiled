/* class_141b5f168::vf79 @ 0x140334a80
 * name: class_141b5f168::vf79 (vtable); C name class_141b5f168__vf79
 * 289 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8d70
 * calls:
 *   0x140334aa1 sub_140347be0
 *   0x140334ad2 sub_1403b7ad0
 *   0x140334af6 class_141b72ed8::class_141b72ed8 (2)
 *   0x140334b39 wcslen (import)
 *   0x140334b5c sub_140324c10
 *   0x140334b7b memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d610 g_141b5d610 stored
 *   0x141b5d880 g_141b5d880 stored
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b5f168 (slot 79, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 79 of 0x141b5f168 vtable_141b5f168 [code]
 * interface:
 *   signature: i64@rax class_141b5f168__vf79(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d610; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x80_64, f0x88_32, f0x8c_32 */

// 0x140334a80 class_141b5f168__vf79 (289 bytes)
// likely: the result (heuristic)
uint64_t class_141b5f168__vf79(uint64_t a1, uint64_t a2, struct s_1403b7ad0_1 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v5;
    uint64_t v2, v3, v7;
    struct class_141b5d610 *v4;
    int32_t v6, v8;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a8;
    v2 = a5;
    v3 = *(uint64_u *)&g_1423b8e68;
    v4 = (struct class_141b5d610 *)sub_1403b7ad0(sub_140347be0(), a3, a4, v2, 0, v3, 0, 0, 0);
    local_18 = (uint64_t)v4;
    if (v4 != NULL) {
        v5 = *(ptr_u *)v1;
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)v4);
        v4->f0x68_64 = 1;
        v4->f0x70_32 = 1;
        v4->vt = (void *)&g_141b5d610;
        v4->class_141a68160_base.vt = (void *)&g_141b5d880;
        local_10 = (uint64_t)&v4->f0x80_64;
        if (v5 == NULL || *(uint16_u *)v5 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
        }
        v4->f0x80_64 = 0;
        v4->f0x88_32 = v6;
        v4->f0x8c_32 = v6;
        if (v6 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            v4->f0x80_64 = v7;
        }
        v8 = v4->f0x88_32;
        if (v8 != 0) {
            memcpy(v7, v5, (int64_t)v8 << 1) /* likely */;
        }
    }
    return (uint64_t)v4;
}
