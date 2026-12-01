/* sub_141707370 @ 0x141707370
 * 504 bytes, 31 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417073f7 (indirect)
 *   0x141707422 sub_141707e80
 *   0x14170746f sub_1416f6900
 *   0x14170749b sub_141707e80
 *   0x1417074ac (indirect)
 *   0x1417074c2 sub_141706e60
 *   0x1417074d4 sub_141706f30
 *   0x1417074e6 sub_141706cd0
 *   0x1417074fd sub_141707fb0
 *   0x14170752c sub_1416e34e0
 *   0x141707545 sub_1416e9160
 *   0x14170754d (indirect)
 * structure: 10 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007610 "0x"
 *   0x14205fe6c "TRUE"
 *   0x14205fe74 "FALSE"
 *   0x142068598 "%s%lx"
 *   0x142068600 "   %s: %s\n"
 * globals:
 *   0x141f45ceb g_141f45ceb addr|arg
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: void sub_141707370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_141707370_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141707370_3) == 27, "");

struct s_141707370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2728];
    uint8_t f0xaa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141707370_0) == 2729, "");

// 0x141707370 sub_141707370 (504 bytes)
// likely: that there is no result (heuristic)
void sub_141707370(struct s_141707370_0 *a1, uint32_t a2, void *a3, struct s_141707370_3 *a4)
{
    uint8_t v1;
    uint32_t v2, v8, v10;
    uint64_t v3, v5, v6, v11, v12, v14;
    void *v4, *v7, *v9, *v13;
    int64_t v15;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4->f0x1a_8 != 0) {
        return;
    }
    v1 = a4->f0x19_8;
    v2 = (uint64_t)v1 - 1;
    if (v2 > 29) {
        return;
    }
    v3 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)((int64_t)(int32_t)v2 + 5392856464) << 2) + 0x141707568) + 0x140000000;
    switch ((int64_t)(int32_t)v2) {
    case 0:
        v4 = (void *)a4->f0x8_64;
        if (a4->f0x10_64 - (uint64_t)v4 == 1) {
            v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(*(uint8_t *)v4 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v4, v3) /* likely */;
        } else {
            v5 = 0;
        }
        break;
    case 1: case 9:
        v6 = a4->f0x10_64;
        v7 = (void *)a4->f0x8_64;
        if (v6 != (uint64_t)v7) {
            if (v6 - (uint64_t)v7 < 5) {
                v8 = *(int8_t *)v7 > -1 ? (uint32_t)0 : 0xffffffff;
                do {
                    v9 = v7 + 1;
                    v10 = (v8 << 8) | *(uint8_t *)v7;
                    v7 = v9;
                    v8 = v10;
                } while ((uint64_t)v7 < v6);
                v5 = sub_1416f6900("%s%lx", v10 > 9 ? (uint64_t)"0x" : (uint64_t)&g_141f45ceb, v10) /* likely */;
            } else {
                v5 = sub_141707e80(v7, v6);
            }
        } else {
            v5 = 0;
        }
        break;
    case 2:
        v11 = a4->f0x10_64;
        v12 = a4->f0x8_64 + 1;
        if (v12 <= v11) {
            v5 = sub_141707e80(v12, v11);
        } else {
            v5 = 0;
        }
        break;
    case 3:
        v13 = (void *)a4->f0x8_64;
        v14 = a4->f0x10_64;
        v5 = sub_141707e80(v13, v14);
        break;
    case 4:
        v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(&g_141f45ceb, v1, v3) /* likely */;
        break;
    case 5:
        v5 = sub_141706e60(a4->f0x8_64, a4->f0x10_64, 1);
        break;
    case 6: case 7: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 20: case 24: case 26: case 28:
        return;
    case 11: case 17: case 18: case 19: case 21: case 25: case 27: case 29:
        v15 = sub_141707fb0(&shadow_3, v1, a4->f0x8_64, a4->f0x10_64);
        v5 = v15 < 0 ? 0 : shadow_3;
        break;
    case 22:
        v5 = sub_141706f30(a4->f0x8_64, a4->f0x10_64);
        break;
    case 23:
        v5 = sub_141706cd0(a4->f0x8_64, a4->f0x10_64);
        break;
    default:
        __unreachable();
    }
    if (v5 != 0) {
        if (a1->f0xaa8_8 != 0) {
            sub_1416e34e0(a1, a2, a3, v5);
        }
        if (a2 == 0) {
            sub_1416e9160(a1, "   %s: %s\n", a3, v5) /* likely */;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    }
    return;
}
