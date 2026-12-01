/* sub_140f25f10 @ 0x140f25f10
 * 555 bytes, 28 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f25f51 sub_140396550
 *   0x140f25f80 sub_140324c10
 *   0x140f25fa1 memcpy (import)
 *   0x140f25fb0 sub_1403c4d50
 *   0x140f25ff7 sub_140f0b490
 *   0x140f26008 sub_140f050a0
 *   0x140f26014 sub_1403c4d50
 *   0x140f26056 sub_140324820
 *   0x140f26077 sub_140324820
 *   0x140f2609e _wcsicmp (import)
 *   0x140f260ae sub_140ef3880
 *   0x140f260e8 sub_140396550
 *   0x140f260fa sub_140324820
 *   0x140f2611d sub_140324820
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e83f70 u"AsyncAssetLoadCompleteCallback: Package is NULL!"
 *   0x141e83ff0 u"AsyncAssetLoadCompleteCallback: could not find asset %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140f25f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f25f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f25f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140f25f10_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25f10_0) == 116, "");

struct s_140f25f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25f10_1) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_140f050a0_0 * */
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25f10_32) == 49, "");

struct s_140f050a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25f10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25f10_33) == 16, "");

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f25f10 sub_140f25f10 (555 bytes)
// likely: that there is no result (heuristic)
void sub_140f25f10(struct s_140f25f10_0 *a1, struct s_140f25f10_1 *a2)
{
    uint64_t v1, v4, v8, v11, v13, v14;
    int32_t v2;
    struct s_140f25f10_32 *v3;
    uint32_t v5, v9, v10, v12;
    struct s_140f050a0_0 *v6;
    struct s_140f25f10_33 *v7;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    a1->f0x60_32 = a1->f0x60_32 & 0xfffffffd;
    a1->f0x60_32 = a1->f0x60_32 | 4;
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_78);
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v1 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v1;
            v2 = *(uint32_u *)local_70;
            if (v2 != 0) {
                memcpy(v1, u"<uninitialized>", (int64_t)v2 << 1) /* likely */;
            }
        }
        shadow_0 = 48;
        v3 = (struct s_140f25f10_32 *)a1->f0x68_64;
        v4 = (int64_t)(int32_t)a1->f0x70_32 * 88 + (uint64_t)v3;
        v5 = 48;
        while ((uint64_t)v3 != v4) {
            v6 = (struct s_140f050a0_0 *)v3->f0x20_64;
            if (v6 == NULL) goto continue_b24;
            if ((v3->f0x30_8 & 1) == 0) {
                v7 = (struct s_140f25f10_33 *)sub_1403c4d50(sub_140f050a0(v6, shadow_1), &local_58);
                v5 = v5 | 2;
            } else {
                v7 = (struct s_140f25f10_33 *)sub_140f0b490(v6, &local_48);
                v5 = v5 | 1;
            }
            shadow_0 = v5;
            v8 = v7->f0x0_64;
            local_68 = v8;
            v7->f0x0_64 = 0;
            v9 = v7->f0x8_32;
            *(uint32_u *)local_60 = v9;
            *(uint32_u *)&local_60[4] = v7->f0xc_32;
            v7->f0x8_64 = 0;
            if (((uint8_t)v5 & 2) != 0) {
                v10 = v5 & 0xfffffffd;
                shadow_0 = v10;
                local_50 = 0;
                v11 = local_58;
                if (v11 == 0) {
                    v5 = v10;
                } else {
                    sub_140324820(v11) /* likely */;
                    local_58 = 0;
                    v5 = v10;
                }
            }
            if (((uint8_t)v5 & 1) != 0) {
                v12 = v5 & 0xfffffffe;
                shadow_0 = v12;
                local_40 = 0;
                v13 = local_48;
                if (v13 == 0) {
                    v5 = v12;
                } else {
                    sub_140324820(v13) /* likely */;
                    local_48 = 0;
                    v5 = v12;
                }
            }
            if ((uint32_t)_wcsicmp(v9 != 0 ? v8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                sub_140ef3880(a1, v3);
                v3->f0x2c_8 = 3;
                if (v3->f0x10_64 == 0 && v3->f0x18_64 == 0) {
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 1242, u"AsyncAssetLoadCompleteCallback: could not find asset %s", *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
                }
            }
            *(uint64_u *)local_60 = 0;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_68 = 0;
            }
        continue_b24:
            v3 = (void *)v3 + 88;
        }
        *(uint64_u *)local_70 = 0;
        v14 = local_78;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 1242, u"AsyncAssetLoadCompleteCallback: Package is NULL!") /* likely */;
    }
    return;
}
