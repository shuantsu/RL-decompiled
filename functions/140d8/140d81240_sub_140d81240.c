/* sub_140d81240 @ 0x140d81240
 * 697 bytes, 32 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4320, unwind sub_1419f4350, unwind sub_1419f4380
 * calls:
 *   0x140d81294 (indirect)
 *   0x140d8131a sub_1402d3fe0
 *   0x140d81391 sub_1402d3fe0
 *   0x140d813b4 sub_140324820
 *   0x140d813c9 sub_140324820
 *   0x140d8142f wcslen (import)
 *   0x140d81456 sub_140324c10
 *   0x140d81475 memcpy (import)
 *   0x140d81494 (indirect)
 *   0x140d814a8 sub_140324820
 *   0x140d814be sub_140324820
 *   0x140d814ca sub_14030ad50
 *   0x140d814d5 sub_14030ad50
 *   0x140d814e2 __security_check_cookie
 * structure: 16 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e28d28 u"ProfileNotFound"
 * globals:
 *   0x141e28d20 g_141e28d20 addr
 * interface:
 *   signature: void sub_140d81240(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d81240_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81240_2) == 16, "");

struct s_140d81240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81240_0) == 12, "");

// 0x140d81240 sub_140d81240 (697 bytes)
// likely: that there is no result (heuristic)
void sub_140d81240(struct s_140d81240_0 *a1, uint8_t a2, struct s_140d81240_2 *a3)
{
    void *v1, *v15, *v16, *v20;
    uint32_t v2, v9, v12, v13, v14, v19;
    uint64_t v3, v6, v10, v11, v17, v21, v22;
    uint8_t v4, v5, v7, v8;
    bool v18;
    uint8_t local_118[8];
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint64_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];

    local_b8 = (uint64_t)a3;
    *(uint32_u *)local_118 = 0;
    if (a3->f0x8_64 == 0) {
        sub_14030ad50(a3);
        return;
    }
    v1 = (void *)a3->f0x0_64;
    if (v1 == NULL) {
        sub_14030ad50(a3);
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
        sub_14030ad50(a3);
        return;
    }
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint128_u *)&local_a8[32] = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint64_u *)local_58 = 0;
    if (a2 >= (int32_t)a1->f0x8_32) {
        *(uint128_u *)local_108 = 0;
        *(uint128_u *)&local_108[16] = 0;
        *(uint128_u *)&local_108[32] = 0;
        *(uint128_u *)local_d8 = 0;
        *(uint64_u *)local_c8 = 0;
        v2 = 2;
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x0_64 + (uint64_t)a2 * 72;
        *(uint128_u *)local_108 = 0;
        *(uint128_u *)&local_108[16] = 0;
        *(uint128_u *)&local_108[32] = 0;
        *(uint128_u *)local_d8 = 0;
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)local_108 = *(uint64_u *)v6;
        *(uint128_u *)&local_108[8] = *(uint128_u *)(v6 + 8);
        *(uint128_u *)&local_108[24] = *(uint128_u *)(v6 + 24);
        *(uint64_u *)&local_108[40] = *(uint64_u *)(v6 + 40);
        sub_1402d3fe0(local_d8, v6 + 48);
        v7 = *(uint8_t *)(v6 + 64);
        *(uint8_t *)local_c8 = v7;
        v8 = *(uint8_t *)(v6 + 65);
        *(uint8_t *)&local_c8[1] = v8;
        v2 = 1;
        v3 = *(uint64_u *)local_108;
        v4 = v7;
        v5 = v8;
    }
    *(uint32_u *)local_118 = v2;
    *(uint64_u *)local_a8 = v3;
    *(uint128_u *)&local_a8[8] = *(uint128_u *)&local_108[8];
    *(uint128_u *)&local_a8[24] = *(uint128_u *)&local_108[24];
    *(uint64_u *)&local_a8[40] = *(uint64_u *)&local_108[40];
    sub_1402d3fe0(local_78, local_d8);
    *(uint8_t *)local_68 = v4;
    *(uint8_t *)&local_68[1] = v5;
    if (((uint8_t)v2 & 2) != 0) {
        v9 = v2 & 0xfffffffd;
        *(uint32_u *)local_118 = v9;
        v10 = *(uint64_u *)local_d8;
        if (v10 == 0) {
            v2 = v9;
        } else {
            sub_140324820(v10) /* likely */;
            v2 = v9;
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v11 = *(uint64_u *)local_d8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    v12 = (uint32_t)*(uint8_t *)local_68 - 1;
    if (v12 > 10) {
        v13 = 0;
    } else {
        switch ((int64_t)(int32_t)v12) {
        case 0: case 1: case 2: case 3: case 6: case 8:
            v13 = 1;
            break;
        case 4:
            v13 = 0;
            break;
        case 5:
            v13 = 0;
            break;
        case 7:
            v13 = 0;
            break;
        case 9:
            v13 = 0;
            break;
        case 10:
            v14 = *(uint32_u *)&local_78[8];
            v13 = (v14 == 0 ? 0 : v14 - 1) != 0;
            break;
        default:
            __unreachable();
        }
    }
    v15 = v13 != 0 ? (void *)&g_141e28d20 : (void *)u"ProfileNotFound";
    v16 = *(ptr_u *)&local_68[8];
    if (v16 != v15) {
        if (*(uint16_u *)v15 == 0) {
            v17 = 0;
        } else {
            v17 = (uint32_t)wcslen(v15) /* likely */ + 1;
        }
        *(uint32_u *)&local_58[4] = v17;
        *(uint32_u *)local_58 = v17;
        if (v16 == NULL) {
            if ((int32_t)v17 < 1) {
                v18 = (uint32_t)v17 == 0;
                goto L_b23;
            }
        }
        v16 = (void *)sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
        *(ptr_u *)&local_68[8] = v16;
        v19 = *(uint32_u *)local_58;
        v18 = v19 == 0;
        v17 = v19;
    L_b23:
        if (!v18) {
            memcpy(v16, v15, (int64_t)(int32_t)v17 << 1) /* likely */;
        }
    }
    v20 = (void *)a3->f0x0_64;
    *(uint64_u *)local_118 = 0;
    VCALL(v20, 69)(v20, 0, a3, local_a8, 0) /* likely */;
    *(uint64_u *)local_58 = 0;
    v21 = *(uint64_u *)&local_68[8];
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
    }
    *(uint64_u *)&local_78[8] = 0;
    v22 = *(uint64_u *)local_78;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        *(uint64_u *)local_78 = 0;
    }
    sub_14030ad50(a3);
    return;
}
