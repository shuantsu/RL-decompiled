/* class_141e2dd18::vf2 @ 0x140d865d0
 * name: class_141e2dd18::vf2 (vtable); C name class_141e2dd18__vf2
 * 334 bytes, 11 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86611 EOS_UserInfo_CopyUserInfo (import)
 *   0x140d8662f sub_140d82a30
 *   0x140d8664e sub_1403391c0
 *   0x140d8665a sub_14033a300
 *   0x140d86669 sub_140308680
 *   0x140d8667a sub_14033ebb0
 *   0x140d86695 (indirect)
 *   0x140d866aa sub_140d6c630
 *   0x140d866ca sub_140303d60
 *   0x140d866db sub_140d81240
 *   0x140d866eb sub_14030ad50
 *   0x140d866fb sub_140d3f2c0
 *   0x140d86708 EOS_UserInfo_Release (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de3a0 g_1423de3a0 read|write 8
 *   0x14250f810 g_14250f810 arg
 *   0x14250fa00 g_14250fa00 arg
 *   0x14250fd88 g_14250fd88 read 8
 * class: class_141e2dd18 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2dd18 vtable_141e2dd18 [code]
 * interface:
 *   signature: void class_141e2dd18__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x60_8 */

struct s_140d865d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d865d0_32) == 32, "");

struct s_140d82a30_2; /* likely: accessed elsewhere (types.h) */

struct s_140d82a30_0; /* likely: accessed elsewhere (types.h) */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033ebb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3f2c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140d81240_0; /* likely: accessed elsewhere (types.h) */

// 0x140d865d0 class_141e2dd18__vf2 (334 bytes)
// likely: that there is no result (heuristic)
void class_141e2dd18__vf2(struct class_141e2dd18 *this, void *a2)
{
    struct s_140d865d0_32 *v1;
    struct s_1403016d0_0 *v2;
    struct s_1403078b0_1 *v3;
    struct s_14033ebb0_0 *v4;
    struct s_140d3f2c0_1 *v5;
    void *v6;
    struct s_140d81240_0 *v7;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    shadow_0 = 0;
    local_58 = 3;
    local_50 = v1->f0x10_64;
    *(uint64_u *)local_48 = v1->f0x18_64;
    if ((uint32_t)EOS_UserInfo_CopyUserInfo(*(uint64_u *)&g_14250fd88, &local_58, &shadow_0) /* likely */ != 0) {
        return;
    }
    sub_140d82a30(this->f0x8_64, v1->f0x10_64, shadow_0);
    v2 = *(ptr_u *)&g_1423db628;
    v3 = *(ptr_u *)&g_1423de3a0;
    if (v3 == NULL) {
        *(uint64_u *)&g_1423de3a0 = sub_1403391c0(u"Core");
        sub_14033a300();
        v3 = *(ptr_u *)&g_1423de3a0;
    }
    v4 = (struct s_14033ebb0_0 *)sub_140308680(v2, v3);
    sub_14033ebb0(v4, &local_38, this->f0x10_32);
    if (local_30 == 0) {
        v5 = (void *)this + 24;
    } else {
        v6 = (void *)local_38;
        if (v6 == NULL) {
            v5 = (void *)this + 24;
        } else if ((uint32_t)VCALL(v6, 14)(v6) /* likely */ != 0) {
            v5 = (void *)this + 24;
        } else {
            v5 = (void *)this + 24;
            v7 = (struct s_140d81240_0 *)sub_140d6c630(&g_14250f810, v5);
            if (v7 != NULL) {
                *(uint32_u *)local_48 = 0;
                local_40 = 0;
                sub_140303d60(&local_58, &local_38);
                sub_140d81240(v7, this->f0x60_8, &local_58);
            }
        }
    }
    sub_14030ad50(&local_38);
    sub_140d3f2c0(&g_14250fa00, v5);
    EOS_UserInfo_Release(shadow_0) /* likely */;
    return;
}
