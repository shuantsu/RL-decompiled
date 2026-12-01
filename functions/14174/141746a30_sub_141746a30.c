/* sub_141746a30 @ 0x141746a30
 * 365 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141746a66 sub_141746ec0
 *   0x141746b0c class_1420711e8::class_1420711e8
 *   0x141746b1e sub_141750310
 *   0x141746b64 sub_141750ba0
 *   0x141746b74 class_1420711e8::class_1420711e8 (2)
 *   0x141746b87 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425574a8 g_1425574a8 read 8
 *   0x1425574b0 g_1425574b0 read 4
 * interface:
 *   signature: i8@rax sub_141746a30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141746a30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141746a30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746a30_0) == 64, "");

// 0x141746a30 sub_141746a30 (365 bytes)
// likely: the result (heuristic)
int8_t sub_141746a30(struct s_141746a30_0 *a1, void *a2)
{
    uint64_t v1, v5, v7, v8;
    uint8_t v2, v6;
    uint32_t v3, v4;
    uint8_t local_488[32];
    uint8_t local_468;
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint64_t local_44c;
    uint32_t local_444;
    uint32_t local_440;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint32_t local_420;
    uint32_t local_41c;
    uint32_t local_418;
    uint32_t local_414;
    uint32_t local_410;
    uint64_t local_408;
    uint64_t local_400;
    uint8_t local_3f8[992];

    if (*(uint64_u *)&g_1425574a8 == 0) {
        v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_488;
        return 0;
    }
    v1 = sub_141746ec0(a1);
    if ((uint32_t)v1 != 0) {
        return 0;
    }
    local_454 = a1->f0x0_32;
    local_450 = a1->f0x8_32;
    local_444 = a1->f0x4_32;
    local_440 = a1->f0xc_32;
    local_438 = a1->f0x10_64;
    local_428 = a1->f0x18_64;
    local_414 = a1->f0x24_32;
    local_410 = a1->f0x28_32;
    local_408 = a1->f0x30_64;
    local_400 = a1->f0x38_64;
    v2 = a1->f0x20_32;
    local_41c = 0;
    v3 = (v2 & 4) != 0 ? (uint32_t)256 : 0;
    local_44c = 0;
    local_418 = v3;
    local_430 = 0;
    local_458 = 2;
    if ((v2 & 2) != 0) {
        local_418 = v3 | 2;
    }
    local_420 = 0;
    class_1420711e8__ctor((struct class_1420711e8 *)local_3f8);
    if ((uint8_t)sub_141750310(local_3f8, &local_458) != 0) {
        v4 = *(uint32_u *)&g_1425574b0;
        if (v4 == 0) {
            v5 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
            v6 = (uint8_t)sub_141750ba0(local_3f8, a2, v5, __noarg) /* likely */;
        } else {
            if (v4 != 1 && v4 != 2) {
                if (v4 == 3) {
                    v7 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
                } else {
                    if (v4 == 4) goto L_141746b51;
                    v7 = local_468;
                }
                v6 = (uint8_t)sub_141750ba0(local_3f8, a2, v7, __noarg) /* likely */;
                class_1420711e8__ctor_2((struct class_1420711e8 *)local_3f8);
                return v6;
            }
        L_141746b51:
            v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v6 = (uint8_t)sub_141750ba0(local_3f8, a2, v8, __noarg) /* likely */;
        }
    } else {
        v6 = 0;
    }
    class_1420711e8__ctor_2((struct class_1420711e8 *)local_3f8);
    return v6;
}
