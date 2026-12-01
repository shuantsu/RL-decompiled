/* sub_1409934d0 @ 0x1409934d0
 * 517 bytes, 27 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140993542 sub_140324c10
 *   0x140993563 memcpy (import)
 *   0x140993572 sub_1403c4d50
 *   0x1409935b4 sub_140324c10
 *   0x1409935d5 memcpy (import)
 *   0x140993601 sub_140324c10
 *   0x140993622 memcpy (import)
 *   0x140993631 sub_1403c4d50
 *   0x14099365e sub_1403963c0
 *   0x140993671 sub_140324820
 *   0x140993687 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf5f20 u"####################### BulleSceneGroup %i doesn't exist %s ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1409934d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409934d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934d0_1) == 188, "");

struct s_1409934d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[15];
    uint64_t f0x90_64; /* struct s_1409934d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934d0_0) == 152, "");

struct s_1409934d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934d0_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409934d0 sub_1409934d0 (517 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1409934d0(struct s_1409934d0_0 *a1, struct s_1409934d0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v7, v16;
    uint64_t v3, v5, v8, v10, v12, v13;
    int32_t v4, v9, v11, v14, v18;
    struct s_1409934d0_32 *v6;
    void *v15, *v17;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a1->f0x80_8;
    if (v1 < (int32_t)a2->f0xb8_32) {
        return *(ptr_u *)(a2->f0xb0_64 + ((uint64_t)v1 << 3));
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v2 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v3;
        v4 = *(uint32_u *)local_20;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_20;
        }
    }
    v5 = v2 != 0 ? local_28 : (uint64_t)&g_141a682c0;
    v6 = (struct s_1409934d0_32 *)a1->f0x90_64;
    if (v6 != NULL) {
        if (v6->f0x38_32 != -1) {
            sub_1403c4d50((void *)v6 + 72, &local_38);
            v7 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v8 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v8;
            v9 = *(uint32_u *)local_30;
            if (v9 == 0) {
                v7 = v9;
            } else {
                memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                v7 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v10 = sub_140324c10(v6, 10, 8) /* likely */;
        local_38 = v10;
        v11 = *(uint32_u *)local_30;
        if (v11 == 0) {
            v7 = v11;
        } else {
            memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
            v7 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"####################### BulleSceneGroup %i doesn't exist %s %s ####################### Defaulting to 1st found Bullet Scene", a1->f0x80_8, v7 != 0 ? local_38 : (uint64_t)&g_141a682c0, v5) /* likely */;
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    v14 = a2->f0xb8_32;
    if (v14 < 1) {
        return NULL;
    }
    v15 = (void *)a2->f0xb0_64;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(v15 + ((uint64_t)v16 << 3));
        if (v17 != NULL) break;
        v18 = v16 + 1;
        if (v18 >= v14) {
            return NULL;
        }
        v16 = v18;
    }
    a1->f0x80_8 = v16;
    return v17;
}
