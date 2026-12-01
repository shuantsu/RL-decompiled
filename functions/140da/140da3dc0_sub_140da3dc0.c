/* sub_140da3dc0 @ 0x140da3dc0
 * 820 bytes, 39 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da3e55 wcslen (import)
 *   0x140da3e87 memcpy (import)
 *   0x140da3ea2 wcslen (import)
 *   0x140da3ed9 wcslen (import)
 *   0x140da3ef6 wchar_t const* AK::StreamMgr::GetCurrentLanguage(void)
 *   0x140da3efe wcslen (import)
 *   0x140da3f0f wchar_t const* AK::StreamMgr::GetCurrentLanguage(void)
 *   0x140da3f34 memcpy (import)
 *   0x140da3f4e wcslen (import)
 *   0x140da3f8c wcslen (import)
 *   0x140da3fe3 sub_140da9b70
 *   0x140da4015 memcpy (import)
 *   0x140da402e wcslen (import)
 *   0x140da406a wcslen (import)
 *   0x140da407f wcslen (import)
 *   0x140da40a4 memcpy (import)
 *   0x140da40bd wcslen (import)
 *   0x140da40d7 __security_check_cookie
 * structure: 14 ifs, 1 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e3229c u"%u"
 * globals:
 *   0x142383e80 g_142383e80 read|addr|indexed 8
 * interface:
 *   signature: i8@rax sub_140da3dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da3dc0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3dc0_2) == 40, "");

struct s_140da3dc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3dc0_0) == 24, "");

// 0x140da3dc0 sub_140da3dc0 (820 bytes)
// likely: the result (heuristic)
int8_t sub_140da3dc0(struct s_140da3dc0_0 *a1, uint64_t a2, struct s_140da3dc0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint8_t v3, v12, v19, v29, v38;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v24, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37;
    int64_t v23;
    int32_t v25;
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;

    v1 = a3->f0x4_32;
    local_68 = a2;
    if (v1 <= 31) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0;
            goto L_b7;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12: case 13: case 16: case 17: case 18: case 19: case 20: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
            break;
        case 11: case 14: case 15: case 21:
            v2 = 4;
            goto L_b7;
        case 30:
            v2 = 1;
            goto L_b7;
        case 31:
            v2 = 2;
            goto L_b7;
        default:
            __unreachable();
        }
    }
    v2 = 3;
L_b7:
    v3 = 1;
    if (a3->f0x0_32 == 0) {
        v4 = *(uint64_u *)(g_142383e80 + ((uint64_t)v2 << 3));
        v5 = wcslen(v4, 0) /* likely */;
        if (v5 != 0) {
            v6 = a1->f0x10_64;
            v7 = v6 + v5;
            if (v7 < a1->f0x8_64) {
                memcpy(a1->f0x0_64 + (v6 << 1), v4, (uint32_t)(v5 << 1)) /* likely */;
                *(uint16_u *)(a1->f0x0_64 + (v7 << 1)) = 0;
                v8 = a1->f0x10_64;
                v5 = wcslen(a1->f0x0_64 + (v8 << 1)) /* likely */;
                v6 = v8 + v5;
                a1->f0x10_64 = v6;
            } else {
                v3 = 0;
            }
            v9 = v6 + 1;
            if (v9 < a1->f0x8_64) {
                *(uint16_u *)(a1->f0x0_64 + (v6 << 1)) = 92;
                *(uint16_u *)(a1->f0x0_64 + (v9 << 1)) = 0;
                v10 = a1->f0x10_64;
                v11 = wcslen(a1->f0x0_64 + (v10 << 1), v9) /* likely */;
                a1->f0x10_64 = v10 + v11;
                v12 = 1;
            } else {
                v12 = 0;
            }
            v3 = v3 & v12;
        }
    }
    if (a3->f0x18_8 != 0) {
        v13 = wcslen(AK__StreamMgr__GetCurrentLanguage()) /* likely */;
        if (v13 != 0) {
            v14 = AK__StreamMgr__GetCurrentLanguage();
            v15 = a1->f0x10_64;
            v16 = v15 + v13;
            if (v16 < a1->f0x8_64) {
                memcpy(a1->f0x0_64 + (v15 << 1), v14, (uint32_t)(v13 << 1)) /* likely */;
                *(uint16_u *)(a1->f0x0_64 + (v16 << 1)) = 0;
                v17 = a1->f0x10_64;
                v18 = wcslen(a1->f0x0_64 + (v17 << 1)) /* likely */;
                v15 = v17 + v18;
                a1->f0x10_64 = v15;
                v19 = 1;
            } else {
                v19 = 0;
            }
            v20 = v15 + 1;
            if (v20 < a1->f0x8_64) {
                *(uint16_u *)(a1->f0x0_64 + (v15 << 1)) = 92;
                *(uint16_u *)(a1->f0x0_64 + (v20 << 1)) = 0;
                v21 = a1->f0x10_64;
                a1->f0x10_64 = v21 + wcslen(a1->f0x0_64 + (v21 << 1), v20) /* likely */;
                v3 = v3 & v19;
            } else {
                v3 = 0;
            }
        }
    }
    if (a3->f0x0_32 == 0 && a4 != 0) {
        if (v2 == 1 || v2 == 2 || v2 == 3) {
            v22 = a3->f0x24_32;
            local_60 = 0;
            local_50 = 0;
            v23 = sub_140da9b70(&local_60, 12, u"%u", v22) /* likely */;
            v24 = a1->f0x10_64;
            v25 = (int32_t)v23 < 2 ? (uint32_t)v23 : 2;
            v26 = v25 + v24;
            if (v26 < a1->f0x8_64) {
                memcpy(a1->f0x0_64 + (v24 << 1), &local_60, (uint32_t)(v25 << 1)) /* likely */;
                *(uint16_u *)(a1->f0x0_64 + (v26 << 1)) = 0;
                v27 = a1->f0x10_64;
                v28 = wcslen(a1->f0x0_64 + (v27 << 1)) /* likely */;
                v24 = v27 + v28;
                a1->f0x10_64 = v24;
                v29 = 1;
            } else {
                v29 = 0;
            }
            v30 = v24 + 1;
            if (v30 < a1->f0x8_64) {
                *(uint16_u *)(a1->f0x0_64 + (v24 << 1)) = 92;
                *(uint16_u *)(a1->f0x0_64 + (v30 << 1)) = 0;
                v31 = a1->f0x10_64;
                a1->f0x10_64 = v31 + wcslen(a1->f0x0_64 + (v31 << 1), v30) /* likely */;
                v3 = v3 & v29;
            } else {
                v3 = 0;
            }
        }
    }
    v32 = local_68;
    v33 = wcslen(v32) /* likely */;
    v34 = a1->f0x10_64;
    v35 = v34 + v33;
    if (v35 < a1->f0x8_64) {
        memcpy(a1->f0x0_64 + (v34 << 1), v32, (uint32_t)(v33 << 1)) /* likely */;
        *(uint16_u *)(a1->f0x0_64 + (v35 << 1)) = 0;
        v36 = a1->f0x10_64;
        v37 = wcslen(a1->f0x0_64 + (v36 << 1)) /* likely */;
        a1->f0x10_64 = v36 + v37;
        v38 = 1;
    } else {
        v38 = 0;
    }
    return v38 & v3;
}
