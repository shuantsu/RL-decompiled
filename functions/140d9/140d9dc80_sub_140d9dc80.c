/* sub_140d9dc80 @ 0x140d9dc80
 * 621 bytes, 41 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9dcde wcslen (import)
 *   0x140d9dd4f sub_140da9b70
 *   0x140d9dd61 wcslen (import)
 *   0x140d9dd9b sub_140da41a0
 *   0x140d9dda9 (indirect)
 *   0x140d9ddbe __security_check_cookie
 *   0x140d9de0f memcpy (import)
 *   0x140d9de1f wcslen (import)
 *   0x140d9de3e wcslen (import)
 *   0x140d9de58 memcpy (import)
 *   0x140d9de68 wcslen (import)
 *   0x140d9dea1 sub_140da3dc0
 *   0x140d9dec4 memcpy (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e32270 u"%u.bnk"
 *   0x141e32280 u"%u.wem"
 * interface:
 *   signature: i32@rax sub_140d9dc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9dc80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* struct s_140d9dc80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9dc80_1) == 20, "");

struct s_140d9dc80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9dc80_0) == 25, "");

struct s_140d9dc80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9dc80_32) == 8, "");

struct s_140d9dc80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64; /* struct s_140da3dc0_2 * */
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9dc80_33) == 24, "");

struct s_140da3dc0_2; /* likely: accessed elsewhere (types.h) */

// 0x140d9dc80 sub_140d9dc80 (621 bytes)
// likely: the result (heuristic)
int32_t sub_140d9dc80(struct s_140d9dc80_0 *a1, struct s_140d9dc80_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v5, v12, v14, v15, v16, v17, v18, v19, v22, v23, v24;
    uint32_t v2, v7, v8, v10;
    bool v3, v4;
    struct s_140d9dc80_32 *v6;
    uint8_t v9, v11, v13;
    struct s_140d9dc80_33 *v20;
    struct s_140da3dc0_2 *v21;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_32;
    local_98 = (uint64_t)a2;
    v3 = v1 != 0;
    if (!(v3 ^ (v2 != -1))) {
        return 31;
    }
    v4 = a4 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = wcslen(a4, 0) /* likely */;
        if (v5 != 0 && *(uint16_u *)(a4 + (v5 << 1) - 2) != 92) {
            return 31;
        }
    }
    if (!v3) {
        v6 = (struct s_140d9dc80_32 *)a2->f0xc_64;
        if (v6 == NULL) {
            return 31;
        }
        v7 = v6->f0x0_32;
        if (v7 != 0 && v7 != 1) {
            return 31;
        }
        v8 = v6->f0x4_32;
        if (v8 == 0) {
            v9 = 1;
            sub_140da9b70(local_78, 15, v9 == 0 ? (uint64_t)u"%u.wem" : (uint64_t)u"%u.bnk", v2) /* likely */;
            v1 = (uint64_t)local_78;
        } else {
            v10 = v8 - 30;
            if (v10 < 2) {
                v11 = 1;
            } else {
                v11 = 0;
            }
            sub_140da9b70(local_78, 15, v11 == 0 ? (uint64_t)u"%u.wem" : (uint64_t)u"%u.bnk", v2) /* likely */;
            v1 = (uint64_t)local_78;
        }
    }
    v12 = wcslen(v1) /* likely */;
    if (a2->f0x0_64 == 0 || ((v12 < 3 || *(uint16_u *)(v1 + 2) != 58 || *(uint16_u *)(v1 + 4) != 92) && (v12 < 2 || *(uint16_u *)v1 != 92))) {
        local_90 = (uint64_t)a3;
        local_88 = 260;
        local_80 = 0;
        v13 = 1;
        *(uint16_u *)a3 = 0;
        if (v4) {
            v14 = a1->f0x10_64;
            if (v14 == 0) {
                v15 = 0;
            } else {
                v16 = v14 + 8;
                v17 = wcslen(v16) /* likely */;
                if (v17 > 259) {
                    v13 = 0;
                    v15 = 0;
                } else {
                    v18 = v17 << 1;
                    memcpy(a3, v16, (uint32_t)v18) /* likely */;
                    *(uint16_u *)(a3 + v18) = 0;
                    v15 = wcslen(a3) /* likely */;
                    local_80 = v15;
                    v13 = 1;
                }
            }
        } else if (v5 > 259) {
            v13 = 0;
            v15 = 0;
        } else {
            v19 = v5 << 1;
            memcpy(a3, a4, (uint32_t)v19) /* likely */;
            *(uint16_u *)(a3 + v19) = 0;
            v15 = wcslen(a3) /* likely */;
            local_80 = v15;
        }
        v20 = (struct s_140d9dc80_33 *)local_98;
        v21 = (struct s_140da3dc0_2 *)v20->f0xc_64;
        if (v21 == NULL || v20->f0x14_32 != 0) {
            v22 = v15 + v12;
            if (v22 < 260) {
                memcpy(a3 + (v15 << 1), v1, (uint32_t)(v12 << 1), /*out rax*/ &v23) /* likely */;
                *(uint16_u *)(a3 + (v22 << 1)) = 0;
                v24 = (v23 & 0xffffffffffffff00) | 1;
            } else {
                v24 = ((uint64_t)v20 & 0xffffffffffffff00) | 0;
            }
        } else {
            v24 = sub_140da3dc0(&local_90, v1, v21, a1->f0x18_8);
        }
        if ((v13 & (uint8_t)v24) == 0) {
            return 108;
        }
    } else {
        sub_140da41a0(a3, v1, 260);
    }
    VCALL(a1, 1)(a1, a3) /* likely */;
    return 1;
}
