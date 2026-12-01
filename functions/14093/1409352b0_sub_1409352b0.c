/* sub_1409352b0 @ 0x1409352b0
 * 691 bytes, 23 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093530e sub_1403963c0
 *   0x14093532a sub_1406e4020
 *   0x140935339 (indirect)
 *   0x140935354 class_141c79330::vf81
 *   0x1409353c7 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14093542b sub_1409378f0
 *   0x1409354a0 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140935509 sub_1409378f0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ce8cf0 u"NULL GEngine->SubtitleFont - subtitles not rendering!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422de9a0 g_1422de9a0 read 16
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1409352b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409352b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409352b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_1) == 16, "");

struct s_1409352b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_3) == 16, "");

struct s_1409352b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_2) == 28, "");

struct s_1409352b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_0) == 88, "");

struct s_1409352b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_32) == 1105, "");

struct s_1409352b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_1406e4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_33) == 272, "");

struct s_1406e4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409352b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct class_1186 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_34) == 272, "");

struct class_141c79330; /* likely: a class, its layout is in types.h */

struct s_1409352b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_35) == 272, "");

struct s_1409352b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409352b0_36) == 272, "");

struct s_1409ce500_0; /* likely: accessed elsewhere (types.h) */

// 0x1409352b0 sub_1409352b0 (691 bytes)
// likely: that there is no result (heuristic)
void sub_1409352b0(struct s_1409352b0_0 *a1, struct s_1409352b0_1 *a2, struct s_1409352b0_2 *a3, struct s_1409352b0_3 *a4, uint64_t a5)
{
    struct s_1406e4020_0 *v1;
    uint128_t v2, v4;
    void *v3;
    int32_t v5, v6, v14, v20;
    uint64_t v7, v9, v12, v15, v18;
    int64_t v8;
    uint32_t v10, v13, v16, v19;
    bool v11, v17;
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (*(int8_t *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    a1->f0x54_32 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 264);
    if (v1 != NULL) {
        sub_1406e4020(v1, /*out xmm0*/ &v2);
        v3 = (void *)a2->f0x8_64;
        VCALL(v3, 3)(v3) /* likely */;
        v4 = class_141c79330__vf81((struct class_141c79330 *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 264));
        v5 = f32_to_i32_trunc(as_f32((uint32_t)v4) * a1->f0x50_f32 * as_f32((uint32_t)v2) * 1.1f);
        *(uint128_u *)local_48 = *(uint128_u *)&g_1422de9a0;
        if (a3->f0xc_32 == 0) {
            v6 = a3->f0x18_32 - 1;
            if (v6 < 0) {
                return;
            }
            v7 = (int64_t)v6 * 24;
            v8 = v6;
            do {
                v9 = a3->f0x10_64 + v7;
                v10 = *(uint32_u *)(v9 + 8);
                v11 = v10 == 0;
                if ((int32_t)(v11 ? 0 : v10 - 1) < 1) goto continue_b16;
                if (v11) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v9;
                }
                a4->f0xc_32 = a4->f0xc_32 - v5;
                v13 = (uint32_t)AK__WriteBytesCount__Bytes();
                v14 = a4->f0x8_32 - a4->f0x0_32;
                sub_1409378f0(shadow_1, v_sitof32x4((uint128_t)(((v14 - (v14 >> 31)) >> 1) + a4->f0x0_32)), v_sitof32x4((uint128_t)a4->f0xc_32), a1->f0x50_32, v12, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 264), a5, v13, local_48);
                *(uint32_u *)&local_48[12] = *(uint32_u *)&local_48[4];
                a1->f0x54_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) + a1->f0x54_f32;
            continue_b16:
                v8 = v8 - 1;
                v7 = v7 - 24;
            } while (v8 > -1);
        } else {
            v15 = a3->f0x10_64 + (int64_t)(int32_t)a3->f0x0_32 * 24;
            v16 = *(uint32_u *)(v15 + 8);
            v17 = v16 == 0;
            if ((int32_t)(v17 ? 0 : v16 - 1) < 1) {
                return;
            }
            if (v17) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = *(uint64_u *)v15;
            }
            a4->f0xc_32 = a4->f0xc_32 - v5;
            v19 = (uint32_t)AK__WriteBytesCount__Bytes();
            v20 = a4->f0x8_32 - a4->f0x0_32;
            sub_1409378f0(a2, v_sitof32x4((uint128_t)(((v20 - (v20 >> 31)) >> 1) + a4->f0x0_32)), v_sitof32x4((uint128_t)a4->f0xc_32), a1->f0x50_32, v18, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 264), a5, v19, local_48);
            a1->f0x54_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) + a1->f0x54_f32;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"NULL GEngine->SubtitleFont - subtitles not rendering!") /* likely */;
    }
    return;
}
