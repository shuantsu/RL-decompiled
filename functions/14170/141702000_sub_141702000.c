/* sub_141702000 @ 0x141702000
 * 403 bytes, 25 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170204a sub_1417019d0
 *   0x141702079 sub_1417091c0
 *   0x141702092 sub_1416ec160
 *   0x1417020aa sub_1416ec160
 *   0x1417020c3 sub_1417019d0
 *   0x1417020fc (indirect)
 *   0x14170211b (indirect)
 *   0x141702122 (indirect)
 *   0x141702130 (indirect)
 *   0x14170213e (indirect)
 *   0x141702157 sub_1416e8e50
 *   0x141702183 __security_check_cookie
 * structure: 14 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d284 "true"
 *   0x1420670f8 "stale"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141702000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141702000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702000_1) == 40, "");

struct s_141702000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702000_32) == 80, "");

// 0x141702000 sub_141702000 (403 bytes)
// likely: the result (heuristic)
int32_t sub_141702000(void *a1, struct s_141702000_1 *a2)
{
    uint64_t v1, v2, v6, v8, v9, v12, v14;
    void *v3;
    uint8_t v4, v5, v7, v10, v11, v13;
    uint64_t local_538;
    uint8_t local_528[256];
    uint8_t local_428[1024];

    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a1 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    if (a2->f0x0_64 != 0) {
        v3 = a1;
        for (;;) {
            local_538 = (uint64_t)v3;
            do {
                v4 = *(uint8_t *)v3;
                v5 = v4;
                while (v5 != 0) {
                    v6 = sub_1417019d0(v5);
                    v3 = (void *)local_538;
                    if ((uint32_t)v6 == 0) break;
                    v3 = v3 + 1;
                    local_538 = (uint64_t)v3;
                    v7 = *(uint8_t *)v3;
                    v5 = v7;
                }
                if ((uint8_t)sub_1417091c0(v3, local_528, local_428, &local_538) == 0) {
                    return 67;
                }
                if ((uint32_t)sub_1416ec160(local_528, "stale") != 0) {
                    if ((uint32_t)sub_1416ec160(local_428, "true") != 0) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x0_64) /* likely */;
                        v8 = a2->f0x10_64;
                        a2->f0x0_64 = 0;
                        a2->f0x8_64 = 0;
                        if (v8 != 0) {
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(v8) /* likely */;
                            ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x10_64) /* likely */;
                            a2->f0x10_64 = 0;
                        }
                        ((fn_t)*(uint64_u *)&g_1423a8758)(a2->f0x18_64) /* likely */;
                        v9 = a2->f0x20_64;
                        a2->f0x18_64 = 0;
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
                        a2->f0x20_64 = 0;
                        goto break_b19;
                    }
                }
                v3 = (void *)local_538;
                v10 = *(uint8_t *)v3;
                if (v10 == 0) continue;
                v11 = v10;
                do {
                    v12 = sub_1417019d0(v11);
                    v3 = (void *)local_538;
                    if ((uint32_t)v12 == 0) break;
                    v3 = v3 + 1;
                    local_538 = (uint64_t)v3;
                    v13 = *(uint8_t *)v3;
                    v11 = v13;
                } while (v11 != 0);
            } while (*(uint8_t *)v3 != 44);
            v3 = v3 + 1;
        }
    }
break_b19:
    v14 = sub_1416e8e50(a1, v1 + 2) /* likely */;
    a2->f0x0_64 = v14;
    if (v14 != 0) {
        a2->f0x8_64 = v2;
        return 0;
    }
    return 27;
}
