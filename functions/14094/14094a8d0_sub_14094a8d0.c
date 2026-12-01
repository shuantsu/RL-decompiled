/* sub_14094a8d0 @ 0x14094a8d0
 * 604 bytes, 26 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094a8f8 GetOutermost
 *   0x14094a924 sub_140324c10
 *   0x14094a945 memcpy (import)
 *   0x14094a971 sub_140324c10
 *   0x14094a992 memcpy (import)
 *   0x14094a9a1 sub_1403c4d50
 *   0x14094a9c5 sub_1402d2f70
 *   0x14094a9e0 sub_1402d7bd0
 *   0x14094a9fe sub_140324c10
 *   0x14094aa63 sub_140324820
 *   0x14094aa86 sub_1403a6150
 *   0x14094aaa1 sub_140bb69e0
 *   0x14094aaad sub_140bb6db0
 *   0x14094aacc sub_1403bda10
 *   0x14094aaef sub_14095bbd0
 *   0x14094ab03 sub_14094f3f0
 *   0x14094ab11 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a8a8 g_14250a8a8 read|write 8
 * interface:
 *   signature: void sub_14094a8d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_14094a8d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a8d0_0) == 144, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_14094a8d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a8d0_32) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14094a8d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094a8d0_33) == 152, "");

// 0x14094a8d0 sub_14094a8d0 (604 bytes)
// likely: that there is no result (heuristic)
void sub_14094a8d0(struct s_14094a8d0_0 *a1)
{
    struct s_1403ac990_0 *v1;
    void *v2, *v11, *v13, *v18;
    uint64_t v3, v4, v6, v12, v14, v16, v17, v19, v21;
    int32_t v5, v7, v9, v10;
    uint32_t v8, v15;
    struct s_14094a8d0_33 *v20;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403ac990_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)GetOutermost(v1);
    if (v2 != NULL) {
        if (*(uint32_u *)(v2 + 56) != -1) {
            sub_1403c4d50(v2 + 72, &local_48);
            v3 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 16;
            *(uint32_u *)&local_40[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_48 = v4;
            v5 = *(uint32_u *)local_40;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_40;
            }
        }
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 5;
        *(uint32_u *)&local_40[4] = 5;
        v6 = sub_140324c10(0, 10, 8) /* likely */;
        local_48 = v6;
        v7 = *(uint32_u *)local_40;
        if (v7 == 0) {
            v3 = v7;
        } else {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v3 = *(uint32_u *)local_40;
        }
    }
    v8 = (int32_t)-(int32_t)((uint32_t)v3 != 0) + 15;
    sub_1402d2f70(&local_38, &local_48, v8);
    v9 = local_30 + v8;
    local_30 = v9;
    v10 = local_2c;
    if (v9 <= v10) {
        v11 = (void *)local_38;
    } else {
        v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
        local_2c = v12;
        v11 = (void *)local_38;
        if (v11 != NULL || (int32_t)v12 >= 1) {
            v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
            local_38 = (uint64_t)v11;
        }
    }
    v13 = v11 + ((int64_t)(int32_t)((uint32_t)v3 == 0 ? (uint32_t)v3 : (uint32_t)(v3 - 1)) << 1);
    *(uint64_u *)v13 = 0x6300610046005f;
    *(uint64_u *)(v13 + 8) = 0x41005800460065;
    *(uint64_u *)(v13 + 16) = 0x53006d0069006e;
    *(uint32_u *)(v13 + 24) = 0x740065;
    *(uint16_u *)(v13 + 28) = 0;
    v14 = local_38;
    local_28 = v14;
    v15 = local_30;
    local_20 = v15;
    local_1c = local_2c;
    *(uint64_u *)local_40 = 0;
    v16 = local_48;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_48 = 0;
    }
    v17 = *(uint64_u *)sub_1403a6150(shadow_0, v15 != 0 ? v14 : (uint64_t)&g_141a682c0, 1);
    v18 = *(ptr_u *)&g_14250a8a8;
    if (v18 == NULL) {
        *(uint64_u *)&g_14250a8a8 = sub_140bb69e0(u"Engine");
        sub_140bb6db0();
        v18 = *(ptr_u *)&g_14250a8a8;
    }
    v19 = sub_1403bda10(v18, v2, v17, 0, 0, 0);
    v20 = *(ptr_u *)&g_1424ffc98;
    v21 = v20->f0x90_64;
    if (v19 != v21) {
        if (v21 != 0) {
            sub_14095bbd0(v20);
        }
        v20->f0x90_64 = v19;
        if (v19 != 0) {
            sub_14094f3f0(v20);
        }
    }
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
