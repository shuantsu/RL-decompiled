/* sub_1404b8de0 @ 0x1404b8de0
 * 738 bytes, 36 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b8e6a sub_1404a72b0
 *   0x1404b8e94 sub_1404a70b0
 *   0x1404b8eab sub_1404a72b0
 *   0x1404b8fc8 lstrlenA (import)
 *   0x1404b8ffc sub_14038f5c0
 *   0x1404b9017 MultiByteToWideChar (import)
 *   0x1404b9044 sub_1403963c0
 *   0x1404b906a sub_14038f780
 *   0x1404b907b sub_140324820
 *   0x1404b908a sub_1417096b8
 *   0x1404b909c __security_check_cookie
 * structure: 10 ifs, 1 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bae678 "No error."
 *   0x141bae688 "The document is empty."
 *   0x141bae6a0 "The document root must not be followed by other values."
 *   0x141bae6d8 "Invalid value."
 *   0x141bae6e8 "Missing a name for object member."
 *   0x141bae710 "Missing a colon after a name of object member."
 *   0x141bae740 "Missing a comma or '}' after an object member."
 *   0x141bae770 "Missing a comma or ']' after an array element."
 *   0x141bae7a0 "Incorrect hex digit after \\u escape in string."
 *   0x141bae7d0 "The surrogate pair in string is invalid."
 *   0x141bae800 "Invalid escape character in string."
 *   0x141bae828 "Missing a closing quotation mark in string."
 *   0x141bae858 "Invalid encoding in string."
 *   0x141bae878 "Number too big to be stored in double."
 *   0x141bae8a0 "Miss fraction part in number."
 *   0x141bae8c0 "Miss exponent in number."
 *   (4 more)
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1404b8de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b8de0 sub_1404b8de0 (738 bytes)
// likely: the result (heuristic)
int32_t sub_1404b8de0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9;
    void *v3, *v11;
    uint128_t v6;
    uint64_t v7, v10;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint32_t local_178;
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_1b8 = 0;
    *(uint128_u *)local_1a8 = 0;
    local_198 = u128(0x100, 0x0);
    local_178 = 2;
    local_1c8 = (uint64_t)a2;
    local_1c0 = (uint64_t)a2;
    *(uint32_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = 0;
    local_168 = (uint64_t)&local_1b8;
    sub_1404a72b0(&local_1b8, &local_1c8);
    v1 = *(uint32_u *)local_188;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)local_1c8;
        if (*(uint8_t *)v3 != (uint8_t)v1) {
            sub_1404a70b0(&local_1b8, &local_1c8, a1);
            v4 = *(uint32_u *)local_188;
            if (v4 != 0) {
                v2 = v4;
                goto L_b8;
            }
            sub_1404a72b0(&local_1b8, &local_1c8);
            v5 = *(uint32_u *)local_188;
            if (v5 != 0) {
                v2 = v5;
                goto L_b8;
            }
            v3 = (void *)local_1c8;
            if (*(uint8_t *)v3 == (uint8_t)v5) {
                v2 = v5;
                goto L_b8;
            }
            v2 = 2;
        } else {
            v2 = 1;
        }
        *(ptr_u *)&local_188[8] = v3 - local_1c0;
        *(uint32_u *)local_188 = v2;
    }
L_b8:
    v6 = *(uint128_u *)local_188;
    *(uint64_u *)&local_1a8[8] = *(uint64_u *)local_1a8;
    if (v2 != 0) {
        if (v2 > 17) {
            v7 = (uint64_t)"Unknown error.";
        } else {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                v7 = (uint64_t)"No error.";
                break;
            case 1:
                v7 = (uint64_t)"The document is empty.";
                break;
            case 2:
                v7 = (uint64_t)"The document root must not be followed by other values.";
                break;
            case 3:
                v7 = (uint64_t)"Invalid value.";
                break;
            case 4:
                v7 = (uint64_t)"Missing a name for object member.";
                break;
            case 5:
                v7 = (uint64_t)"Missing a colon after a name of object member.";
                break;
            case 6:
                v7 = (uint64_t)"Missing a comma or '}' after an object member.";
                break;
            case 7:
                v7 = (uint64_t)"Missing a comma or ']' after an array element.";
                break;
            case 8:
                v7 = (uint64_t)"Incorrect hex digit after \\u escape in string.";
                break;
            case 9:
                v7 = (uint64_t)"The surrogate pair in string is invalid.";
                break;
            case 10:
                v7 = (uint64_t)"Invalid escape character in string.";
                break;
            case 11:
                v7 = (uint64_t)"Missing a closing quotation mark in string.";
                break;
            case 12:
                v7 = (uint64_t)"Invalid encoding in string.";
                break;
            case 13:
                v7 = (uint64_t)"Number too big to be stored in double.";
                break;
            case 14:
                v7 = (uint64_t)"Miss fraction part in number.";
                break;
            case 15:
                v7 = (uint64_t)"Miss exponent in number.";
                break;
            case 16:
                v7 = (uint64_t)"Terminate parsing due to Handler error.";
                break;
            case 17:
                v7 = (uint64_t)"Unspecific syntax error.";
                break;
            default:
                __unreachable();
            }
        }
        v8 = (uint32_t)lstrlenA(v7) /* likely */;
        v9 = v8 + 1;
        if (v9 < 129) {
            v10 = (uint64_t)local_158;
        } else {
            v10 = sub_14038f5c0(mulhi_u64((uint64_t)v9 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v9 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v7, v8, v10, v9) /* likely */;
        *(uint16_u *)(v10 + ((uint64_t)v8 << 1)) = 0;
        local_58 = v10;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to parse JSON: offset:'%d' '%s'", (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1), v10) /* likely */;
        v11 = (void *)local_58;
        if (v11 != NULL) {
            *(uint16_u *)v11 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
    }
    sub_140324820(*(uint64_u *)local_1a8) /* likely */;
    sub_14038f780();
    return (uint32_t)(v2 != 0) ^ 1;
}
