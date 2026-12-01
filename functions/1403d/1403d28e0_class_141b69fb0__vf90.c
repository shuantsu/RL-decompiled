/* class_141b69fb0::vf90 @ 0x1403d28e0
 * name: class_141b69fb0::vf90 (vtable); C name class_141b69fb0__vf90
 * 308 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d2903 sub_1403ddde0
 *   0x1403d2936 sub_1403d9be0
 *   0x1403d2968 wcslen (import)
 *   0x1403d2989 sub_140324c10
 *   0x1403d29b3 memcpy (import)
 *   0x1403d29bb wcslen (import)
 *   0x1403d29e2 sub_1403a6150
 *   0x1403d29f5 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b69fb0 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b69fb0 vtable_141b69fb0 [code]
 * interface:
 *   signature: i64@rax class_141b69fb0__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69fb0; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d28e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d28e0_32) == 8, "");

// 0x1403d28e0 class_141b69fb0__vf90 (308 bytes)
// likely: the result (heuristic)
uint64_t class_141b69fb0__vf90(struct class_141b69fb0 *this, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3, v4;
    void *v5;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];

    if ((uint32_t)sub_1403ddde0(this, a4, a6) != 0) {
        local_20 = 0;
        *(uint64_u *)local_18 = 0;
        if (a7 == 1) {
            if (a2 == NULL) {
                v1 = 0;
                v2 = 0;
            } else {
                if (*(uint16_u *)a2 == 0) {
                    *(uint64_u *)local_18 = 0;
                    v3 = 0;
                    v2 = 0;
                    v1 = 0;
                } else {
                    v4 = (uint32_t)(wcslen(a2) /* likely */ + 1);
                    *(uint32_u *)&local_18[4] = v4;
                    *(uint32_u *)local_18 = v4;
                    if (v4 < 1) {
                        v3 = v4;
                        v2 = 0;
                        v1 = v4;
                    } else {
                        v2 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
                        local_20 = v2;
                        v3 = v4;
                        v1 = v4;
                    }
                }
                if (v3 != 0) {
                    memcpy(v2, a2, (int64_t)v3 << 1) /* likely */;
                }
            }
            v5 = a2 + ((int64_t)(int32_t)wcslen(a2) /* likely */ << 1);
        } else {
            v5 = (void *)sub_1403d9be0(a2, &local_20, 0);
            if (v5 == NULL) {
                v2 = local_20;
                v5 = NULL;
                goto L_b15;
            }
            v1 = *(uint32_u *)local_18;
            v2 = local_20;
        }
        *(uint64_u *)a3 = *(uint64_u *)sub_1403a6150(local_28, v1 != 0 ? v2 : (uint64_t)&g_141a682c0, 1);
    L_b15:
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
    } else {
        v5 = NULL;
    }
    return (uint64_t)v5;
}
