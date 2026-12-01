/* class_141d85330::vf91 @ 0x140c316c0
 * name: class_141d85330::vf91 (vtable); C name class_141d85330__vf91
 * 586 bytes, 27 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df0b0
 * calls:
 *   0x140c31707 sub_140396550
 *   0x140c31735 sub_14038f5c0
 *   0x140c31746 sub_140bdadb0
 *   0x140c31775 sub_1402d2910
 *   0x140c3178b sub_1402d2910
 *   0x140c31795 sub_1402d35a0
 *   0x140c317bf wcslen (import)
 *   0x140c317ef sub_140324c10
 *   0x140c31808 memcpy (import)
 *   0x140c31823 sub_140c2aa60
 *   0x140c31834 sub_140324820
 *   0x140c31846 sub_1403a75f0
 *   0x140c31865 sub_140301160
 *   0x140c3187c sub_1416d9a30
 *   0x140c31895 sub_1416d7500
 *   0x140c318bb sub_1416d9a30
 *   0x140c318cd sub_1416d77b0
 *   0x140c318dc sub_1416da270
 *   0x140c318fb sub_14060cd00
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d79e50 u"Must set a URL before calling ProcessRequest."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142300488 g_142300488 read 8
 *   0x142300490 g_142300490 read 8
 *   0x142300498 g_142300498 arg
 *   0x1423004e8 g_1423004e8 arg
 * class: class_141d85330 (slot 91, overrides class_141c73d28::vf91) [likely]
 * vtable slots:
 *   slot 91 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i32@rax class_141d85330__vf91(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x98_64, f0xa0_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bdadb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d7a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

struct s_140c316c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140c316c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c316c0_32) == 16, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416da270_0; /* likely: accessed elsewhere (types.h) */

// 0x140c316c0 class_141d85330__vf91 (586 bytes)
// likely: the result (heuristic)
int32_t class_141d85330__vf91(struct class_141d85330 *this)
{
    uint32_t v1;
    struct s_140bdadb0_0 *v2;
    struct s_140bdadb0_0 *v3, *v4;
    void *v5;
    uint64_t v6, v7, v8, v9;
    struct s_1416d7a20_0 *v10;
    struct s_140c316c0_32 *v11;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xa0_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        if (this->f0x80_64 == 0) {
            v2 = (struct s_140bdadb0_0 *)sub_14038f5c0(112) /* likely */;
            shadow_0 = (uint64_t)v2;
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_140bdadb0_0 *)sub_140bdadb0(v2);
            }
            this->f0x80_64 = (uint64_t)v3;
            shadow_0 = (uint64_t)&local_28;
            local_28 = 0;
            *(uint64_u *)local_20 = 0;
            sub_1402d2910(&local_28, (void *)this + 184);
            shadow_0 = (uint64_t)&local_28;
            sub_1402d2910((void *)v3 + 96, &local_28);
            sub_1402d35a0(&local_28);
        }
        v4 = (struct s_140bdadb0_0 *)this->f0x80_64;
        if (this->f0xa0_32 == 0) {
            v5 = (void *)&g_141a682c0;
            v6 = 0;
        } else {
            v5 = (void *)this->f0x98_64;
            if (v5 == NULL) {
                v6 = 0;
            } else if (*(uint16_u *)v5 == 0) {
                v6 = 0;
            } else {
                v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
            }
        }
        local_28 = 0;
        *(uint32_u *)local_20 = v6;
        *(uint32_u *)&local_20[4] = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_28 = v7;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        v8 = sub_140c2aa60(v4, &local_28, (void *)this + 136, (void *)this + 168);
        v9 = local_28;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        if (v8 == 0) {
            return 0;
        }
        sub_1403a75f0(this);
        local_28 = (uint64_t)this;
        *(uint64_u *)local_20 = v8;
        sub_140301160(&g_142300498, &shadow_0, &local_28, 0);
        v10 = *(ptr_u *)v8;
        sub_1416d9a30(v10, 0x272f, &g_141d8c2b8) /* likely */;
        shadow_0 = 0;
        sub_1416d7500(*(uint64_u *)&g_142300490, 0x40001c, &shadow_0, __noarg);
        v11 = (struct s_140c316c0_32 *)shadow_0;
        if (v11 != NULL) {
            do {
                sub_1416d9a30(v10, 0x2797, v11->f0x0_64) /* likely */;
                v11 = (struct s_140c316c0_32 *)v11->f0x8_64;
            } while (v11 != NULL);
            sub_1416d77b0(shadow_0);
        }
        sub_1416da270(*(uint64_u *)&g_142300488, v10);
        local_28 = (uint64_t)v10;
        *(ptr_u *)local_20 = this;
        sub_14060cd00(&g_1423004e8, &shadow_0, &local_28, 0);
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Must set a URL before calling ProcessRequest.") /* likely */;
    return 0;
}
