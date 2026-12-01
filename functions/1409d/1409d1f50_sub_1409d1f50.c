/* sub_1409d1f50 @ 0x1409d1f50
 * 482 bytes, 26 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d1f86 wcslen (import)
 *   0x1409d1fc7 __chkstk
 *   0x1409d1fe1 sub_140397840
 *   0x1409d2000 sub_1403a6150
 *   0x1409d2029 sub_1403973a0
 *   0x1409d203f (indirect)
 *   0x1409d2066 sub_1405b75e0
 *   0x1409d2072 sub_1405bb330
 *   0x1409d20b3 (indirect)
 *   0x1409d20ca (indirect)
 *   0x1409d20f4 (indirect)
 *   0x1409d2103 sub_140397840
 *   0x1409d2117 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d07da0 u"OnRelease"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 * interface:
 *   signature: void sub_1409d1f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d1f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1409d1f50_32 * */
    uint8_t _pad_0x48[220];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1f50_0) == 293, "");

struct s_1409d1f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409d1f50_33 * */
    uint8_t _pad_0x58[1056];
    uint64_t f0x478_64; /* struct s_1409d1f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1f50_32) == 1152, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409d1f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d1f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1f50_33) == 136, "");

struct s_1409d1f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1f50_34) == 104, "");

// 0x1409d1f50 sub_1409d1f50 (482 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1409d1f50(struct s_1409d1f50_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    int32_t v1, v2;
    uint64_t v3, v4, v5, v6;
    uint8_t v7;
    struct s_1409d1f50_32 *v8;
    void *v9;
    struct s_1409d1f50_33 *v10;
    struct s_1409d1f50_34 *v11;
    uint8_t local_58[32];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    local_8 = rbp;
    local_10 = r14;
    local_18 = r15;
    shadow_0 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v1 = (uint32_t)wcslen(a2) /* likely */;
    v2 = (v1 < 1025 ? v1 : 1024) + 1;
    v3 = (int64_t)v2 << 1;
    if (v3 != 0) {
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_58 - (v5 & 0xfffffffffffffff0) + 32;
    } else {
        v6 = 0;
    }
    if ((uint32_t)sub_140397840(&shadow_1, v6, (uint32_t)v2, 0) == 0) {
        return;
    }
    do {
        sub_1403a6150(local_30, v6, 0);
        v7 = a1->f0x124_8;
        local_38 = v6;
        if (v7 != 0) {
            if (v7 == 1) {
                if ((uint32_t)sub_1403973a0(&local_38, u"OnRelease", 1) /* likely */ != 0) goto L_b11;
            }
            VCALL(a1, 86)(a1, local_38, a3) /* likely */;
            continue;
        }
    L_b11:
        v8 = (struct s_1409d1f50_32 *)a1->f0x40_64;
        if (v8 != NULL) {
            v9 = *(ptr_u *)&g_1424f7c98;
            if (v9 == NULL) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
                v9 = *(ptr_u *)&g_1424f7c98;
                if (v9 == NULL) goto L_b19;
            }
            v10 = (struct s_1409d1f50_33 *)v8->f0x50_64;
            if (v10 == NULL) {
                v8 = NULL;
            } else {
                while (v10 != v9) {
                    v10 = (struct s_1409d1f50_33 *)v10->f0x80_64;
                    if (v10 == NULL) {
                        v8 = NULL;
                        break;
                    }
                }
            }
        }
    L_b19:
        if ((uint32_t)VCALL(a1, 75)(a1, local_38, a3) /* likely */ != 0) continue;
        if ((uint32_t)VCALL(a1, 86)(a1, local_38, a3) /* likely */ != 0 || v8 == NULL) continue;
        v11 = (struct s_1409d1f50_34 *)v8->f0x478_64;
        if (v11 != NULL) {
            VCALL(&v11->f0x60_64, 0)((void *)v11 + 96, local_38, a3) /* likely */;
        }
    } while ((uint32_t)sub_140397840(&shadow_1, v6, (uint32_t)v2, 0) != 0);
    return;
}
