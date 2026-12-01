/* class_141d89440::vf85 @ 0x140c10ab0
 * name: class_141d89440::vf85 (vtable); C name class_141d89440__vf85
 * 428 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c10b17 (indirect)
 *   0x140c10b3a (indirect)
 *   0x140c10b56 sub_1403ada40
 *   0x140c10b82 sub_1403b9410
 *   0x140c10ba3 sub_140301100
 *   0x140c10bc5 sub_14038f5c0
 *   0x140c10c15 sub_140bde7c0
 *   0x140c10c35 sub_140396550
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b350 u"Ignoring game bind to search request while a search is pendi..."
 *   0x141d7b3d0 u"Can't bind to a search that is null"
 * globals:
 *   0x141d84100 g_141d84100 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d89440 (slot 85, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 85 of 0x141d89440 vtable_141d89440 [code]
 *   slot 85 of 0x141e15aa0 vtable_141e15aa0 [code]
 *   slot 85 of 0x141e15df8 vtable_141e15df8 [code]
 *   slot 85 of 0x141e2b1e0 vtable_141e2b1e0 [code]
 * interface:
 *   signature: i8@rax class_141d89440__vf85(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c10ab0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint64_t f0xb8_64; /* struct s_1403b9410_0 * */
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c10ab0_2) == 204, "");

struct class_141d89440; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct class_141d84100; /* likely: a class, its layout is in types.h; fields used here: f0x8_16 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c10ab0 class_141d89440__vf85 (428 bytes)
// likely: the result (heuristic)
int8_t class_141d89440__vf85(struct class_141d89440 *this, uint8_t a2, struct s_140c10ab0_2 *a3, uint64_t a4)
{
    int64_t v1;
    uint64_t v2, v7, v8, v9;
    struct s_140c10ab0_2 *v3;
    uint32_t v4;
    struct s_1403b9410_0 *v5;
    struct s_1403b9410_1 *v6;
    struct class_141d84100 *v10;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        v1 = 789;
        v2 = (uint64_t)u"Can't bind to a search that is null";
    } else {
        v3 = (struct s_140c10ab0_2 *)this->f0x70_64;
        if (v3 == NULL || (v3->f0xb0_8 & 4) == 0) {
            if (a3->f0xc8_32 != 0) {
                this->vt->vf81(this, a3) /* likely */;
            }
            this->f0x70_64 = (uint64_t)a3;
            if ((a3->f0xb0_8 & 1) == 0) {
                v4 = (uint32_t)this->vt->vf93(this, a2, a3, a4) /* likely */;
                return v4 == 0;
            }
            v5 = (struct s_1403b9410_0 *)a3->f0xb8_64;
            shadow_2 = 0;
            v6 = (struct s_1403b9410_1 *)sub_1403ada40();
            v7 = sub_1403b9410(v5, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            if (v7 == 0) {
                return (uint32_t)0x80004005 == 0;
            }
            v8 = sub_140301100(this->f0x70_64 + 192, 1);
            v9 = *(uint64_u *)(this->f0x70_64 + 192) + ((int64_t)(int32_t)v8 << 4);
            *(uint64_u *)v9 = v7;
            v10 = (struct class_141d84100 *)sub_14038f5c0(24) /* likely */;
            shadow_2 = (uint64_t)v10;
            if (v10 != NULL) {
                v10->vt = (void *)&g_141d84100;
                *(uint128_u *)&v10->f0x8_16 = 0;
                v10->f0x8_16 = 2;
            }
            local_38 = a4;
            local_30 = 64;
            local_28 = 0;
            local_20 = 0;
            sub_140bde7c0(&local_38, (void *)v10 + 8);
            *(ptr_u *)(v9 + 8) = v10;
            return (uint32_t)0 == 0;
        }
        v1 = 849;
        v2 = (uint64_t)u"Ignoring game bind to search request while a search is pending";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, v1, v2) /* likely */;
    return (uint32_t)0x80004005 == 0;
}
