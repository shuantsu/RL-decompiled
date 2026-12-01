/* class_141ccfb98::vf105 @ 0x14086aa90
 * name: class_141ccfb98::vf105 (vtable); C name class_141ccfb98__vf105
 * 424 bytes, 24 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086aacc class_141cccf48::vf105
 *   0x14086aaf3 sub_1405ce5f0
 *   0x14086ab20 sub_140876610
 *   0x14086ab69 sub_140876610
 *   0x14086abc5 sub_140876610
 *   0x14086abf5 sub_140324820
 *   0x14086ac03 sub_140324820
 *   0x14086ac16 sub_140324820
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb37c0 u"Victim"
 *   0x141cb37d0 u"Killer"
 *   0x141cb3800 u"Witness"
 * class: class_141ccfb98 (slot 105, overrides class_141cccf48::vf105) [likely]
 * vtable slots:
 *   slot 105 of 0x141ccfb98 vtable_141ccfb98 [code]
 * interface:
 *   signature: i32@rax class_141ccfb98__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ce5f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ccfb98; /* likely: a class, its layout is in types.h; fields used here: f0x170_8 */

struct s_14086aa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64; /* struct s_14086aa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086aa90_32) == 1120, "");

struct s_14086aa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086aa90_33) == 648, "");

// 0x14086aa90 class_141ccfb98__vf105 (424 bytes)
// likely: the result (heuristic)
int32_t class_141ccfb98__vf105(struct class_141ccfb98 *this, uint64_t a2, struct s_1405ce5f0_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v5, v9, v14;
    struct s_14086aa90_32 *v2;
    int32_t v3, v7, v12;
    void *v4, *v6, *v8, *v11, *v13;
    struct s_14086aa90_33 *v10;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = class_141cccf48__vf105((struct class_141cccf48 *)this, a2, a3, a4, a5, a6);
    if ((uint32_t)v1 == 0 || (this->f0x170_8 & 1) == 0 || (uint32_t)a4 != 0) {
        return v1;
    }
    v2 = (struct s_14086aa90_32 *)sub_1405ce5f0(a3);
    if (v2 == NULL) {
        return (uint64_t)(uint32_t)v1;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_140876610(this, &local_48, u"Victim");
    v3 = *(uint32_u *)local_40;
    if (v3 >= 1) {
        v4 = (void *)local_48;
        v5 = (uint32_t)v3;
        do {
            *(ptr_u *)*(uint64_u *)v4 = v2;
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140876610(this, &local_38, u"Killer");
    v6 = (void *)local_38;
    v7 = *(uint32_u *)local_30;
    if (v7 >= 1) {
        v8 = v6;
        v9 = (uint32_t)v7;
        do {
            v10 = (struct s_14086aa90_33 *)v2->f0x458_64;
            if (v10 == NULL) {
                *(uint64_u *)*(uint64_u *)v8 = 0;
            } else {
                *(uint64_u *)*(uint64_u *)v8 = v10->f0x280_64;
            }
            v8 = v8 + 8;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"Witness");
    v11 = (void *)local_28;
    v12 = *(uint32_u *)local_20;
    if (v12 >= 1) {
        v13 = v11;
        v14 = (uint32_t)v12;
        do {
            *(uint64_u *)*(uint64_u *)v13 = a2;
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    if (v11 != NULL) {
        sub_140324820(v11) /* likely */;
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    if (local_48 != 0) {
        sub_140324820(local_48) /* likely */;
    }
    return (uint64_t)(uint32_t)v1;
}
