/* sub_140947540 @ 0x140947540
 * 466 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094757c sub_1404633f0
 *   0x140947598 sub_1403bda10
 *   0x140947611 sub_1403a6150
 *   0x140947626 sub_140948500
 *   0x140947666 sub_140324c10
 *   0x140947689 memcpy (import)
 *   0x140947699 sub_1403c4d50
 *   0x1409476c4 sub_140396550
 *   0x1409476d9 sub_140324820
 *   0x1409476f4 sub_140396550
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ce96a0 u"Couldn't find ULevel object in package '%s'"
 *   0x141ce9700 u"NULL LevelPackage as argument to AsyncLevelCompletionCallbac..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140947540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140947540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947540_32) == 144, "");

struct s_140947540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140947540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947540_33) == 144, "");

struct s_140947540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947540_34) == 104, "");

struct s_140947540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947540_35) == 1164, "");

struct s_140947540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947540_36) == 112, "");

struct s_140947540_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947540_37) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140947540 sub_140947540 (466 bytes)
// likely: that there is no result (heuristic)
void sub_140947540(void *a1)
{
    void *v1;
    struct s_140947540_32 *v2;
    uint64_t v3, v5, v11, v13;
    struct s_140947540_35 *v4;
    int32_t v6, v9, v12;
    struct s_140947540_36 *v7;
    struct s_140947540_37 *v8;
    uint32_t v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint64_u *)&g_1424ffc98 == 0) {
        return;
    }
    if (a1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"NULL LevelPackage as argument to AsyncLevelCompletionCallback") /* likely */;
    } else {
        shadow_2 = 747;
        v1 = (void *)sub_1404633f0();
        v2 = (struct s_140947540_32 *)sub_1403bda10(v1, a1, shadow_2, 0, 0, 0);
        if (v2 != NULL) {
            v3 = v2->f0x88_64;
            if (v3 != 0) {
                v4 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 96);
                if ((int32_t)v4->f0x488_32 < 1) {
                    return;
                }
                v5 = 0;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v4->f0x480_64);
                    if (v7 == NULL) goto continue_b12;
                    if (*(uint32_u *)(a1 + 56) == -1) {
                        v8 = (struct s_140947540_37 *)sub_1403a6150(&shadow_2, u"<uninitialized>", 1);
                    } else {
                        v8 = a1 + 72;
                    }
                    if (v7->f0x60_64 == v8->f0x0_64) {
                        v7->f0x68_64 = v3;
                        sub_140948500(v7);
                    }
                continue_b12:
                    v9 = v6 + 1;
                    v5 = v5 + 8;
                    v6 = v9;
                } while (v6 < (int32_t)v4->f0x488_32);
                return;
            }
        }
        if (*(uint32_u *)(a1 + 56) != -1) {
            sub_1403c4d50(a1 + 72, &local_28);
            v10 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v11 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v11;
            v12 = *(uint32_u *)local_20;
            if (v12 == 0) {
                v10 = v12;
            } else {
                memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                v10 = *(uint32_u *)local_20;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Couldn't find ULevel object in package '%s'", v10 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v13 = local_28;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
    }
    return;
}
