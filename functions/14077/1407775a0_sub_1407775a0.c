/* sub_1407775a0 @ 0x1407775a0
 * 452 bytes, 23 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407775e5 sub_1408d9c30
 *   0x140777623 sub_140324c10
 *   0x140777644 memcpy (import)
 *   0x140777652 sub_1403ab3f0
 *   0x140777673 sub_1403c4d50
 *   0x1407776ac sub_140324c10
 *   0x1407776cd memcpy (import)
 *   0x1407776dc sub_1403c4d50
 *   0x14077770b sub_140396550
 *   0x14077771e sub_140324820
 *   0x140777734 sub_140324820
 *   0x14077774a sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c95390 u"%s - Failed to find MorphTarget '%s' on SkeletalMeshComponen..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1407775a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407775a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_1403ab3f0_0 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407775a0_0) == 176, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407775a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407775a0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1407775a0 sub_1407775a0 (452 bytes)
// likely: that there is no result (heuristic)
void sub_1407775a0(struct s_1407775a0_0 *a1, uint64_t a2)
{
    struct s_1403ab3f0_0 *v1, *v3;
    uint64_t v2, v5, v7, v9, v11, v13, v14, v15;
    uint32_t v4, v10;
    int32_t v6, v12;
    struct s_1407775a0_32 *v8;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    a1->f0xa8_64 = a2;
    a1->f0xa0_64 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1403ab3f0_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408d9c30(v1, a2);
    a1->f0xa0_64 = v2;
    if (v2 != 0) {
        return;
    }
    v3 = (struct s_1403ab3f0_0 *)a1->f0x88_64;
    if (v3 != NULL) {
        sub_1403ab3f0(v3, &local_48, 0);
        v4 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v5 = sub_140324c10(v3, 10, 8) /* likely */;
        local_48 = v5;
        v6 = *(uint32_u *)local_40;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_40;
        }
    }
    v7 = v4 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    v8 = (struct s_1407775a0_32 *)sub_1403c4d50(&shadow_1, &local_38);
    if (v8->f0x8_32 == 0) {
        v9 = (uint64_t)&g_141a682c0;
    } else {
        v9 = v8->f0x0_64;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_58);
        v10 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 16;
        *(uint32_u *)&local_50[4] = 16;
        v11 = sub_140324c10(0, 32, 8) /* likely */;
        local_58 = v11;
        v12 = *(uint32_u *)local_50;
        if (v12 == 0) {
            v10 = v12;
        } else {
            memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
            v10 = *(uint32_u *)local_50;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 858, u"%s - Failed to find MorphTarget '%s' on SkeletalMeshComponent: %s", v10 != 0 ? local_58 : (uint64_t)&g_141a682c0, v9, v7) /* likely */;
    *(uint64_u *)local_50 = 0;
    v13 = local_58;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_58 = 0;
    }
    local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v15 = local_48;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
