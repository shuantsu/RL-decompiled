/* sub_14147e840 @ 0x14147e840
 * 391 bytes, 16 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147e8b8 sub_14147e9d0
 *   0x14147e90d (indirect)
 *   0x14147e925 sub_1414405e0
 *   0x14147e93d __security_check_cookie
 *   0x14147e982 (indirect)
 *   0x14147e997 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x142013360 " Italic"
 *   0x142013368 " Bold"
 *   0x142016360 "Font '%s%s%s': No hinting chars (any of 'HEFTUVWXZ' and 'zxv..."
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: void sub_14147e840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14147e840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14147e840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[20];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147e840_0) == 36, "");

struct s_1414405e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14147e840 sub_14147e840 (391 bytes)
// likely: that there is no result (heuristic)
void sub_14147e840(struct s_14147e840_0 *a1, struct s_1414405e0_0 *a2)
{
    uint8_t v1, v2, v5, v6, v11, v13;
    uint64_t v3, v7, v12;
    uint16_t v4, v10;
    void *v8;
    uint32_t v9;
    uint8_t local_48[16];
    uint8_t local_38[4];
    uint16_t local_34;

    if (a1->f0x20_16 == 0) {
        if (a1->f0x22_16 == 0) {
            *(uint16_u *)&local_48[8] = 90;
            *(uint32_u *)local_38 = 0x7776787a;
            local_34 = 121;
            *(uint64_u *)local_48 = 0x5857565554464548;
            v1 = *(uint8_t *)local_48;
            v2 = v1;
            v3 = (uint64_t)local_48;
            for (; v1 != 0; v3 = v3 + 1, v1 = *(uint8_t *)v3, v2 = v1) {
                v4 = (uint16_t)sub_14147e9d0(a1, v2) /* likely */;
                if (v4 == 0) continue;
                v5 = *(uint8_t *)local_38;
                if (v5 == 0) break;
                v6 = v5;
                v7 = (uint64_t)local_38;
                do {
                    v8 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_48 = 0;
                    v9 = (uint32_t)VTCALL(v8, 2)(a1, v6) /* likely */;
                    if (v9 == -1) goto continue_b13;
                    VCALL(a1, 7)(a1, v9, local_48) /* likely */;
                    v10 = f32_to_i64_trunc(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_48[4] ^ 0x80000000)));
                    if (v10 != 0) {
                        a1->f0x22_16 = v4;
                        a1->f0x20_16 = v10;
                        return;
                    }
                continue_b13:
                    v7 = v7 + 1;
                    v11 = *(uint8_t *)v7;
                    v6 = v11;
                } while (v6 != 0);
                break;
            }
        }
    }
    if (a2 != NULL) {
        v12 = (a1->f0x1c_8 & 1) != 0 ? (uint64_t)" Italic" : (uint64_t)&g_141f45ceb;
        v13 = (uint8_t)(a1->f0x1c_32 >> 1) & 1;
        sub_1414405e0(a2, "Font '%s%s%s': No hinting chars (any of 'HEFTUVWXZ' and 'zxvwy'). Auto-Hinting disabled.", VCALL(a1, 1)(a1, v13) /* likely */, v13 != 0 ? (uint64_t)" Bold" : (uint64_t)&g_141f45ceb, v12) /* likely */;
    }
    a1->f0x22_16 = 0xffff;
    v10 = 0xffff;
    a1->f0x20_16 = v10;
    return;
}
