/* sub_1400d8090 @ 0x1400d8090
 * 418 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d80c7 sub_1400857c0
 *   0x1400d811c sub_14008ad20
 *   0x1400d8127 class_141c3c118::vf22
 *   0x1400d8185 (indirect)
 *   0x1400d81f7 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251bcb0 g_14251bcb0 arg
 * interface:
 *   signature: i64@rax sub_1400d8090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d8090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d8090_32) == 56, "");

// 0x1400d8090 sub_1400d8090 (418 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d8090(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1400d8090_32 *v5;
    uint128_t local_88;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    sub_1400857c0(&local_88, 0);
    local_88 = u128(0x141fffd20, 0x142002230);
    local_70 = (uint64_t)a1;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_68 = 0;
    local_48 = 0;
    sub_14008ad20(&local_88, &g_14251bcb0, 0xffffffff) /* likely */;
    class_141c3c118__vf22((struct class_141c3c118 *)&local_88, *(uint64_u *)a3);
    v3 = *(uint64_u *)a3;
    v4 = a4 - v3;
    v5 = *(ptr_u *)local_68;
    if (v5 == NULL) {
        if (a4 == v3) {
            v6 = 0;
            v7 = v6;
            v8 = 0;
            *(uint64_u *)a3 = *(uint64_u *)a3 + (v4 - v7);
            return v8;
        }
        v6 = v4;
    } else {
        v9 = *(uint64_u *)local_58;
        v7 = v4;
        do {
            v10 = v5->f0x28_64;
            v11 = v5->f0x30_64 - v10 - v9;
            v12 = v11 >= v7 ? v7 : v11;
            v8 = VCALL(a2, 35)(a2, v2, v10 + v5->f0x20_64 + v9, v12, 0, v1) /* likely */;
            if (v8 != 0) {
                *(uint64_u *)a3 = *(uint64_u *)a3 + (v4 - v7);
                return v8;
            }
            *(uint64_u *)&local_68[8] = *(uint64_u *)&local_68[8] + v12;
            v6 = v7 - v12;
            if (v7 == v12) {
                *(uint64_u *)local_58 = *(uint64_u *)local_58 + v12;
                v6 = 0;
                v7 = v6;
                v8 = 0;
                *(uint64_u *)a3 = *(uint64_u *)a3 + (v4 - v7);
                return v8;
            }
            v5 = *(ptr_u *)*(uint64_u *)local_68;
            *(ptr_u *)local_68 = v5;
            *(uint64_u *)local_58 = 0;
            v9 = 0;
            v7 = v6;
        } while (v5 != NULL);
    }
    v13 = local_48;
    if (v13 == 0) {
        v7 = v6;
        v8 = 0;
        *(uint64_u *)a3 = *(uint64_u *)a3 + (v4 - v7);
        return v8;
    }
    v14 = v13 >= v6 ? v6 : v13;
    v8 = VCALL(a2, 35)(a2, v2, *(uint64_u *)&local_58[8], v14, 0, v1) /* likely */;
    if (v8 != 0) {
        v7 = v6;
        *(uint64_u *)a3 = *(uint64_u *)a3 + (v4 - v7);
        return v8;
    }
    *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + v14;
    local_48 = local_48 - v14;
    v6 = v6 - v14;
    v7 = v6;
    v8 = 0;
    *(uint64_u *)a3 = *(uint64_u *)a3 + (v4 - v7);
    return v8;
}
