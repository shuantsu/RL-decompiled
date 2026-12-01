/* class_141c79d88::vf85 @ 0x1406f2710
 * name: class_141c79d88::vf85 (vtable); C name class_141c79d88__vf85
 * 981 bytes, 45 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f27a4 sub_140397f90
 *   0x1406f27c8 sub_140396550
 *   0x1406f27e0 sub_1405b61e0
 *   0x1406f27ec sub_1405ba710
 *   0x1406f280a sub_1403c3700
 *   0x1406f286e sub_14073dc20
 *   0x1406f28a4 sub_140397f90
 *   0x1406f28ba wcschr (import)
 *   0x1406f290c (indirect)
 *   0x1406f295d sub_140324c10
 *   0x1406f2980 memcpy (import)
 *   0x1406f29b6 sub_140324c10
 *   0x1406f29d9 memcpy (import)
 *   0x1406f29e9 sub_1403c4d50
 *   0x1406f2a08 _wcsicmp (import)
 *   0x1406f2a34 sub_140324820
 *   0x1406f2a68 (indirect)
 *   0x1406f2a7a sub_14030bc60
 *   0x1406f2abf __security_check_cookie
 * structure: 22 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c783a0 u"Spawning: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c79d88 (slot 85, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 85 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 85 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 85 of 0x141e67020 vtable_141e67020 [code]
 *   slot 85 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: i64@rax class_141c79d88__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0xa38_64, f0xa40_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f2710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f2710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2710_32) == 88, "");

struct s_1406f2710_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1406f2710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2710_33) == 144, "");

struct s_1406f2710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1406f2710_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1406f2710_34 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2710_34) == 156, "");

struct s_1406f2710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2710_35) == 492, "");

// 0x1406f2710 class_141c79d88__vf85 (981 bytes)
// likely: the result (heuristic)
uint64_t class_141c79d88__vf85(struct class_141c79d88 *this)
{
    struct s_1406f2710_32 *v1;
    uint64_t v2, v4, v5, v8, v12, v16, v18;
    int32_t v3, v13, v17, v19;
    struct s_1403ab3f0_0 *v6;
    struct s_14073dc20_1 *v7;
    void *v9;
    struct s_1406f2710_33 *v10;
    struct s_1406f2710_34 *v11;
    uint32_t v14;
    uint8_t v15;
    uint8_t local_2d8[96];
    uint64_t local_278;
    uint8_t local_270[8];
    uint32_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint64_t local_244;
    uint32_t local_23c;
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint64_t local_220;
    uint8_t local_218[480];

    v1 = (struct s_1406f2710_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_2d8);
    local_220 = (uint64_t)this;
    local_268 = 0;
    local_268 = 0;
    if ((int32_t)this->f0xa40_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + this->f0xa38_64;
        if (*(uint32_u *)(v4 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v4;
        }
        local_258 = v5;
        v1 = (struct s_1406f2710_32 *)sub_140397f90(&local_258, local_218, 240, 1);
        if ((uint32_t)(uint64_t)v1 == 0) goto continue_b43;
        sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Spawning: %s", local_218) /* likely */;
        v6 = *(ptr_u *)&g_1424f7ea8;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v6 = *(ptr_u *)&g_1424f7ea8;
        }
        v7 = (struct s_14073dc20_1 *)sub_1403c3700(v6, 0, local_218, 0, 0, 0);
        local_250 = 0;
        local_248 = 0;
        local_244 = 0;
        local_23c = 0;
        local_260 = 0;
        v1 = (struct s_1406f2710_32 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v7, local_260, &local_244, &local_250, 0, 0, 0, 0, 0, 0, 0);
        if (v1 == NULL) goto continue_b43;
        for (;;) {
            v8 = sub_140397f90(&local_258, local_218, 240, 1);
            if ((uint32_t)v8 == 0) break;
            v9 = (void *)wcschr(local_218, 61) /* likely */;
            if (v9 == NULL) continue;
            *(uint16_u *)v9 = 0;
            v10 = (struct s_1406f2710_33 *)v1->f0x50_64;
            local_238 = (uint64_t)v10;
            local_228 = 1;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_1406f2710_34 *)v10->f0x88_64;
                for (;;) {
                    while (v11 != NULL) {
                        if ((*(uint32_u *)(v11->f0x50_64 + 488) & 0x8000) != 0) goto break_b21;
                        v11 = (struct s_1406f2710_34 *)v11->f0x60_64;
                    }
                    v10 = (struct s_1406f2710_33 *)VCALL(v10, 82)(v10) /* likely */;
                    if (v10 == NULL) break;
                    v11 = (struct s_1406f2710_34 *)v10->f0x88_64;
                }
            }
        break_b21:
            local_238 = (uint64_t)v10;
            if (v11 == NULL) continue;
            if (v11 == NULL) {
                local_278 = 0;
                *(uint32_u *)local_270 = 5;
                *(uint32_u *)&local_270[4] = 5;
                v12 = sub_140324c10(0, 10, 8) /* likely */;
                local_278 = v12;
                v13 = *(uint32_u *)local_270;
                if (v13 == 0) {
                    v14 = v13;
                } else {
                    memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                    v14 = *(uint32_u *)local_270;
                }
                v15 = (uint8_t)(uint64_t)v11;
                goto L_b32;
            }
            v15 = (uint8_t)(uint64_t)v11;
        L_b26:
            if (v11->f0x38_32 != -1) {
                sub_1403c4d50((void *)v11 + 72, &local_278);
                v14 = *(uint32_u *)local_270;
            } else {
                local_278 = 0;
                *(uint32_u *)local_270 = 16;
                *(uint32_u *)&local_270[4] = 16;
                v16 = sub_140324c10(0, 32, 8) /* likely */;
                local_278 = v16;
                v17 = *(uint32_u *)local_270;
                if (v17 == 0) {
                    v14 = v17;
                } else {
                    memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                    v14 = *(uint32_u *)local_270;
                }
            }
        L_b32:
            if ((uint32_t)_wcsicmp(v14 != 0 ? local_278 : (uint64_t)&g_141a682c0, local_218) /* likely */ != 0 || !((v11->f0x78_32 >> 14) & 1)) {
                v15 = 0;
            } else {
                v15 = 1;
            }
            *(uint64_u *)local_270 = 0;
            v18 = local_278;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_278 = 0;
            }
            if (v15 != 0) {
                VCALL(v11, 90)(v11, v9 + 2, (void *)v1 + (int32_t)v11->f0x98_32, 0, v1, 0, 0) /* likely */;
            }
            local_230 = v11->f0x60_64;
            sub_14030bc60(&local_238);
            v11 = (struct s_1406f2710_34 *)local_230;
            if (v11 != NULL) goto L_b26;
        }
        v3 = local_268;
        this = (struct class_141c79d88 *)local_220;
        v1 = (struct s_1406f2710_32 *)v8;
    continue_b43:
        v19 = v3 + 1;
        local_268 = v19;
        v2 = v2 + 16;
        v3 = v19;
    } while (v3 < (int32_t)this->f0xa40_32);
    return (uint64_t)v1;
}
