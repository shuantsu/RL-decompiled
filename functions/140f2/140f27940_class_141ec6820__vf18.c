/* class_141ec6820::vf18 @ 0x140f27940
 * name: class_141ec6820::vf18 (vtable); C name class_141ec6820__vf18
 * 491 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27968 sub_1405c0cc0
 *   0x140f279a5 sub_140324c10
 *   0x140f279c6 memcpy (import)
 *   0x140f279d5 sub_1403c4d50
 *   0x140f279f3 _wcsicmp (import)
 *   0x140f27a1a sub_140324820
 *   0x140f27a41 sub_14072ec30
 *   0x140f27a50 sub_140f15be0
 *   0x140f27a86 sub_140324c10
 *   0x140f27aa7 memcpy (import)
 *   0x140f27ab6 sub_1403c4d50
 *   0x140f27ad2 _wcsicmp (import)
 *   0x140f27af6 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e99b90 u"FXActorArchetype"
 *   0x141e99bb8 u"RespawnDelay"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ec6820 (slot 18, overrides sub_1405c0cc0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 18 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: void class_141ec6820__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x278_64 */

struct s_140f27940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27940_32) == 60, "");

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140f27940 class_141ec6820__vf18 (491 bytes)
// likely: that there is no result (heuristic)
void class_141ec6820__vf18(struct class_141ec6820 *this, void *a2)
{
    struct s_140f27940_32 *v1, *v9;
    uint32_t v2, v4, v11;
    uint8_t v3, v10;
    uint64_t v5, v7, v12, v14;
    int32_t v6, v13;
    struct s_14072ec30_1 *v8;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_38);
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
        if ((uint32_t)_wcsicmp(v4 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"FXActorArchetype") /* likely */ != 0) {
            v2 = 13;
            v3 = 0;
        } else {
            v2 = 13;
            v3 = 1;
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v2 = v2 & 0xfffffffe;
        *(uint64_u *)local_30 = 0;
        v7 = local_38;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    if (v3 != 0) {
        v8 = (struct s_14072ec30_1 *)this->f0x278_64;
        if (v8 != NULL) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v8, 0, 1);
            this->f0x278_64 = 0;
        }
        sub_140f15be0(this);
    }
    v9 = *(ptr_u *)a2;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        if (v9->f0x38_32 != -1) {
            sub_1403c4d50((void *)v9 + 72, &local_38);
            v11 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v12 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v12;
            v13 = *(uint32_u *)local_30;
            if (v13 == 0) {
                v11 = v13;
            } else {
                memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                v11 = *(uint32_u *)local_30;
            }
        }
        v2 = v2 | 0x32;
        if ((uint32_t)_wcsicmp(v11 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"RespawnDelay") /* likely */ != 0) {
            v10 = 0;
        } else {
            v10 = 1;
        }
    }
    if (((uint8_t)v2 & 2) != 0) {
        *(uint64_u *)local_30 = 0;
        v14 = local_38;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    }
    if (v10 != 0) {
        this->f0x26c_f32 = f32_max_x86(0.0f, this->f0x26c_f32);
    }
    return;
}
