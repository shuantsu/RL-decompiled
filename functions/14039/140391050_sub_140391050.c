/* sub_140391050 @ 0x140391050
 * 732 bytes, 27 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403910b1 sub_140398300
 *   0x1403910d8 sub_1402d40b0
 *   0x1403910f5 sub_1402d4220
 *   0x14039110a sub_140324820
 *   0x140391123 sub_140324820
 *   0x140391143 (indirect)
 *   0x140391166 (indirect)
 *   0x140391176 (indirect)
 *   0x140391192 sub_1402d40b0
 *   0x1403911a8 class_141a8c8f8::class_141a8c8f8
 *   0x1403911e1 sub_140398300
 *   0x14039120a sub_1402ef3f0
 *   0x140391223 sub_140324820
 *   0x140391235 sub_140396720
 *   0x140391256 _wcsicmp (import)
 *   0x14039126d sub_140324820
 *   0x14039127e sub_1402d3fe0
 *   0x14039129e (indirect)
 *   0x1403912b0 (indirect)
 *   0x1403912b7 class_141a8c8f8::class_141a8c8f8 (2)
 *   0x1403912cf sub_140324820
 *   0x1403912e6 sub_140324820
 *   0x1403912fd sub_140324820
 *   0x14039130c __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141b685a8 u"Cache.ini"
 *   0x141b685c0 u"Cache"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140391050(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140391050_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391050_3) == 12, "");

struct s_140391050_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391050_1) == 16, "");

struct s_140391050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140391050_32) == 12, "");

// 0x140391050 sub_140391050 (732 bytes)
// likely: the result (heuristic)
int32_t sub_140391050(uint64_t a1, struct s_140391050_1 *a2, void *a3, struct s_140391050_3 *a4)
{
    void *v1, *v4, *v6, *v8, *v17, *v18, *v20;
    uint64_t v2, v3, v7, v9, v10, v11, v13, v14, v15, v16, v19, v21, v22, v23;
    uint32_t v5;
    struct s_140391050_32 *v12;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_a8[96];

    v1 = *(ptr_u *)&g_1423b0d98;
    sub_140398300(&local_e8, u"%08X%08X%08X%08X", a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a2->f0xc_32) /* likely */;
    sub_1402d40b0(v1 + 144, &local_108, *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0);
    sub_1402d4220(&local_108, &local_d8, *(uint64_u *)&g_1423b0d98 + 160);
    *(uint64_u *)local_100 = 0;
    v2 = local_108;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_108 = 0;
    }
    *(uint64_u *)local_e0 = 0;
    v3 = local_e8;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_e8 = 0;
    }
    v4 = *(ptr_u *)&g_1423b8e88;
    if (VCALL(v4, 24)(v4, *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0) /* likely */ == -1 || a3 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_1423b0d78;
        v7 = VCALL(v6, 2)(v6) /* likely */;
        v8 = *(ptr_u *)&g_1423b0d78;
        VCALL(v8, 1)(v8) /* likely */;
        sub_1402d40b0(*(uint64_u *)&g_1423b0d98 + 144, &local_c8, u"Cache.ini");
        local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        class_141a8c8f8__ctor((struct class_141a8c8f8 *)local_a8);
        v9 = *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0;
        sub_140398300(&local_108, u"%08X%08X%08X%08X", a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, a2->f0xc_32) /* likely */;
        v10 = sub_1402ef3f0(local_a8, u"Cache", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, &local_f8, v9);
        *(uint64_u *)local_100 = 0;
        v11 = local_108;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        if ((uint32_t)v10 == 0) {
            v5 = 0;
        } else {
            v12 = (struct s_140391050_32 *)sub_140396720(&local_108, a3);
            v13 = *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0;
            if (v12->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v12->f0x0_64;
            }
            v15 = _wcsicmp(v14, v13) /* likely */;
            *(uint64_u *)local_100 = 0;
            v16 = local_108;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            if ((uint32_t)v15 != 0) {
                v5 = 0;
            } else {
                sub_1402d3fe0(a4, &local_d8);
                v17 = *(ptr_u *)&g_1423b8e88;
                v18 = *(ptr_u *)v17;
                if (a4->f0x8_32 == (uint32_t)v15) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = a4->f0x0_64;
                }
                VTCALL(v18, 9)(v17, v19) /* likely */;
                v5 = 1;
            }
        }
        if ((uint32_t)v7 != 0) {
            v20 = *(ptr_u *)&g_1423b0d78;
            VCALL(v20, 0)(v20) /* likely */;
        }
        class_141a8c8f8__ctor_2((struct class_141a8c8f8 *)local_a8);
        *(uint64_u *)local_f0 = 0;
        v21 = local_f8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_f8 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v22 = local_c8;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
    }
    *(uint64_u *)local_d0 = 0;
    v23 = local_d8;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return v5;
}
