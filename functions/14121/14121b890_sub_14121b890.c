/* sub_14121b890 @ 0x14121b890
 * 413 bytes, 19 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b8a7 __chkstk
 *   0x14121b8c1 sub_1411ec540
 *   0x14121b8e8 sub_1411ec790
 *   0x14121b948 sub_141213e40
 *   0x14121b971 memset (import)
 *   0x14121b984 memcpy (import)
 *   0x14121b997 memcpy (import)
 *   0x14121b99e memset (import)
 *   0x14121b9f2 sub_141215300
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14121b890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121b890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b890_0) == 24, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b890_32) == 16, "");

struct s_14121b890_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64; /* struct s_141214cb0_0 * */
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b890_33) == 48, "");

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b890_34) == 40, "");

// 0x14121b890 sub_14121b890 (413 bytes)
// likely: the result (heuristic)
void *sub_14121b890(struct s_14121b890_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v10;
    struct s_14121b890_32 *v3;
    uint64_t v4, v6, v11, v12;
    struct s_14121b890_33 *v5;
    bool v7;
    void *v8, *v14;
    struct s_141214cb0_0 *v9;
    struct s_14121b890_34 *v13;
    uint8_t local_68[48];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x10_64);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = a2 + 24;
        v4 = v1;
        do {
            v5 = (struct s_14121b890_33 *)sub_1411ec790(a1->f0x10_64, v2);
            *(uint64_u *)((void *)v3 - 24) = v5->f0x0_64;
            *(uint32_u *)((void *)v3 - 16) = v5->f0x8_32;
            v3->f0x0_64 = v5->f0x10_64;
            v3->f0x8_64 = 0xffffffffffffffff;
            v6 = v5->f0x18_64 << 3;
            v7 = v5->f0xc_32 == 0;
            v8 = v7 ? a3 : a4;
            *(ptr_u *)((void *)v3 - 8) = v8;
            v9 = (struct s_141214cb0_0 *)v5->f0x20_64;
            if (v9 == NULL) {
                v10 = v5->f0x8_32;
                if (v10 - 6 < 2) {
                    *(uint64_u *)v8 = v5->f0x28_64;
                } else {
                    v11 = v5->f0x10_64;
                    if (v10 - 4 < 2) {
                        v12 = v5->f0x28_64;
                        if (v12 == 0) {
                            memset(v8, v12, v11) /* likely */;
                        } else {
                            memcpy(v8, v12, v11) /* likely */;
                        }
                        if (v5->f0x8_32 == 4) {
                            *(uint8_t *)(v8 + v5->f0x10_64) = 0;
                        }
                    } else if (v11 < 9) {
                        if (v11 != 0) {
                            memcpy(v8, (void *)v5 + 48, v11) /* likely */;
                        }
                    } else {
                        memset(v8, 0, v11) /* likely */;
                    }
                }
            } else {
                sub_141213e40(v9, v8, v5->f0x10_32);
            }
            v2 = v2 + 1;
            a1 = (struct s_14121b890_0 *)shadow_0;
            a3 = (void *)(v7 ? v6 + (uint64_t)a3 : (uint64_t)a3);
            v3 = (void *)v3 + 40;
            a4 = (void *)(v7 ? (uint64_t)a4 : v6 + (uint64_t)a4);
            v4 = v4 - 1;
        } while (v4 != 0);
        a2 = (void *)shadow_1;
    }
    v13 = (struct s_14121b890_34 *)sub_141215300(local_68);
    v14 = a2 + (int64_t)(int32_t)v2 * 40;
    *(uint128_u *)v14 = *(uint128_u *)v13;
    *(uint128_u *)(v14 + 16) = *(uint128_u *)((void *)v13 + 16);
    *(uint64_u *)(v14 + 32) = v13->f0x20_64;
    return v14;
}
