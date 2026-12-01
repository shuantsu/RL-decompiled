/* class_141d0c2e0::vf80 @ 0x1409de4b0
 * name: class_141d0c2e0::vf80 (vtable); C name class_141d0c2e0__vf80
 * 632 bytes, 23 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409de4e6 sub_1403a9c70
 *   0x1409de4fc (indirect)
 *   0x1409de505 (indirect)
 *   0x1409de530 sub_1403a6150
 *   0x1409de548 sub_1409de140
 *   0x1409de5a0 sub_14038f5c0
 *   0x1409de60a class_141b5e8a8::class_141b5e8a8
 *   0x1409de631 sub_1403ad9a0
 *   0x1409de63d sub_1403ae6f0
 *   0x1409de650 sub_1406cfd40
 *   0x1409de65e sub_14033a060
 *   0x1409de6cd sub_1409ca820
 *   0x1409de707 sub_140324820
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d08a00 u"OptionCategory"
 *   0x141d08a22 u"UIDataProvider_MenuItem"
 *   0x141d09ae0 u"UI"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fc4b0 g_1424fc4b0 read 8
 *   0x1425009a8 g_1425009a8 read|write 8
 * class: class_141d0c2e0 (slot 80, overrides sub_1409de450) [likely]
 * vtable slots:
 *   slot 80 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 * interface:
 *   signature: void class_141d0c2e0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0c2e0; /* likely: a class, its layout is in types.h */

struct s_1409de4b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de4b0_32) == 8, "");

struct s_1409de4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409de4b0_34 * */
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de4b0_33) == 188, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409de4b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409de4b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de4b0_34) == 136, "");

// 0x1409de4b0 class_141d0c2e0__vf80 (632 bytes)
// likely: that there is no result (heuristic)
void class_141d0c2e0__vf80(struct class_141d0c2e0 *this, uint64_t a2)
{
    uint64_t v1, v8, v11;
    int32_t v2, v12, v13;
    void *v3, *v9;
    int64_t v4;
    struct s_1409de4b0_33 *v5;
    struct class_141b5e8a8 *v6;
    struct class_141b5e8a8 *v7;
    struct s_1409de4b0_34 *v10;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a2;
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc4b0, 0), &shadow_0, 0) /* likely */;
    this->vt->vf83(this) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_1409de140((void *)this + 184, *(uint64_u *)sub_1403a6150(&shadow_0, u"OptionCategory", 1), &local_58, 0);
    v2 = *(uint32_u *)local_50 - 1;
    v3 = (void *)local_58;
    if (v2 >= 0) {
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) goto continue_b19;
            if (*(uint64_u *)&g_1425009a8 == 0) {
                v6 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_1 = (uint64_t)v6;
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v6, 0, 344, 12, 0, u"UIDataProvider_MenuItem", u"Engine", u"UI", 0x408408400004000, class_141d0e430__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1425009a8 = v7;
                v8 = *(uint64_u *)&g_142471e78;
                if (v8 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v8 = *(uint64_u *)&g_142471e78;
                    v7 = *(ptr_u *)&g_1425009a8;
                }
                sub_14033a060(sub_1406cfd40(), v7, v8);
            }
            v9 = *(ptr_u *)&g_1425009a8;
            if (v9 != NULL) {
                v10 = (struct s_1409de4b0_34 *)v5->f0x50_64;
                if (v10 == NULL) goto continue_b19;
                while (v10 != v9) {
                    v10 = (struct s_1409de4b0_34 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b19;
                }
            }
            if ((int32_t)v5->f0xb8_32 < 1) goto continue_b19;
            v11 = 0;
            v12 = 0;
            do {
                local_48 = *(uint64_u *)(v11 + v5->f0xb0_64);
                local_40 = (uint64_t)v5;
                sub_1409ca820((void *)this + 272, &shadow_0, &local_48, 0);
                v13 = v12 + 1;
                v11 = v11 + 8;
                v12 = v13;
            } while (v12 < (int32_t)v5->f0xb8_32);
        continue_b19:
            v4 = v4 - 1;
        } while (v4 > -1);
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
