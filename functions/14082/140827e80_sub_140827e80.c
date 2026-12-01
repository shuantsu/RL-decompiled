/* sub_140827e80 @ 0x140827e80
 * 286 bytes, 24 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140827ec9 (indirect)
 *   0x140827ee6 (indirect)
 *   0x140827ef1 ClientToScreen (import)
 *   0x140827efd (indirect)
 *   0x140827f08 GetWindowRect (import)
 *   0x140827f71 (indirect)
 *   0x140827f90 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ca55f8 g_141ca55f8 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: i32@rax sub_140827e80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140827e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140827e80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827e80_0) == 172, "");

// 0x140827e80 sub_140827e80 (286 bytes)
// likely: the result (heuristic)
int32_t sub_140827e80(struct s_140827e80_0 *a1, void *a2, uint32_t a3, int32_t a4)
{
    void *v1, *v3;
    uint32_t v2, v7, v9;
    uint64_t v4, v5;
    int32_t v6, v8;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_142511828;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint32_t)VCALL(v1, 8)(v1, &g_141ca55f8) /* likely */ == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = *(ptr_u *)a2;
    local_48 = a3;
    local_44 = a4;
    v4 = VTCALL(v3, 7)(a2) /* likely */;
    ClientToScreen(v4, &local_48) /* likely */;
    v5 = VCALL(a2, 7)(a2) /* likely */;
    GetWindowRect(v5, &local_40) /* likely */;
    v6 = local_48;
    if (v6 < (int32_t)local_40) {
        v7 = 0;
    } else if (v6 > (int32_t)local_38) {
        v7 = 0;
    } else {
        v8 = local_44;
        if (v8 < (int32_t)local_3c) {
            v7 = 0;
        } else if (v8 > (int32_t)local_34) {
            v7 = 0;
        } else {
            v7 = 1;
        }
    }
    if (a4 > -1 || v7 == 0) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && (uint8_t)(a1->f0xa8_32 & 0x18) == 24) {
        return 2;
    }
    if ((a1->f0xa8_8 & 2) != 0 && v2 == 0) {
        if ((uint32_t)VCALL(a2, 28)(a2) /* likely */ != 0 || v9 == 0) {
            return 2;
        }
    }
    return 0;
}
