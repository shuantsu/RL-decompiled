/* sub_1413fea70 @ 0x1413fea70
 * 842 bytes, 33 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413feaaf sub_1413741b0
 *   0x1413feb34 class_14200f718::class_14200f718
 *   0x1413feb45 sub_1413b0060
 *   0x1413feb51 class_14200f718::class_14200f718
 *   0x1413feb62 sub_1413b0060
 *   0x1413feb71 sub_1413fb3e0
 *   0x1413feb80 sub_1413fb3e0
 *   0x1413feb8a sub_1413aeba0
 *   0x1413feb94 class_14200f718::~class_14200f718
 *   0x1413febac sub_141374c20
 *   0x1413febbf sub_141374c20
 *   0x1413fec28 class_14200f718::class_14200f718
 *   0x1413fec39 sub_1413b0060
 *   0x1413fec43 sub_1413af7d0
 *   0x1413fecbf (indirect)
 *   0x1413fecd6 class_14200f578::class_14200f578
 *   0x1413feceb sub_1413adcc0
 *   0x1413fecf5 sub_1413af7d0
 *   0x1413fed10 sub_1413fb3e0
 *   0x1413fed1a sub_1413aeba0
 *   0x1413fed24 class_14200f718::~class_14200f718
 *   0x1413fed3c sub_141374c20
 *   0x1413fed4f sub_141374c20
 *   0x1413fed98 sub_141374c20
 *   0x1413fedaa __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420120a8 ", "
 *   0x142013250 "0x{0:x}"
 *   0x142013258 "0x{0:x}-0x{1:x}"
 *   0x142013268 " (truncated)"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413fea70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374c20_0; /* likely: accessed elsewhere (types.h) */

struct s_1413fea70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fea70_1) == 16, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f578; /* likely: a class, its layout is in types.h */

// 0x1413fea70 sub_1413fea70 (842 bytes)
// likely: the result (heuristic)
struct s_141374c20_0 *sub_1413fea70(struct s_141374c20_0 *a1, struct s_1413fea70_1 *a2)
{
    uint64_t v1, v6, v8, v11, v13, v16;
    uint16_t v2, v9;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v7, *v12, *v14, *v17;
    int32_t v10;
    struct class_14200f578 *v15;
    struct class_14200f578 *v18;
    uint16_t local_668;
    uint32_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint8_t local_648[9];
    uint8_t local_63f;
    uint64_t local_468;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_248[512];

    sub_1413741b0(a1);
    local_668 = 0;
    if (a2->f0x8_64 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = (void *)a2->f0x0_64;
            if (v1 != 0) {
                v6 = v1 << 2;
                v7 = v5 + v6;
                v8 = (uint64_t)v7 - 2;
                v9 = *(uint16_u *)v8;
                if (*(uint16_u *)v7 <= (uint32_t)((uint64_t)v9 + 1)) goto continue_b13;
                local_660 = 2;
                local_658 = (uint64_t)local_248;
                local_650 = 512;
                if (v2 != v9) {
                    class_14200f718__ctor((struct class_14200f718 *)local_648, &local_660);
                    sub_1413b0060(local_648, "0x{0:x}-0x{1:x}");
                    sub_1413fb3e0(local_648, &local_668);
                } else {
                    class_14200f718__ctor((struct class_14200f718 *)local_648, &local_660);
                    sub_1413b0060(local_648, "0x{0:x}");
                    v8 = (uint64_t)&local_668;
                }
                sub_1413fb3e0(local_648, v8);
                sub_1413aeba0(local_648);
                class_14200f718__dtor((struct class_14200f718 *)local_648);
                if (v3 != 0) {
                    sub_141374c20(a1, ", ", 0xffffffffffffffff);
                }
                sub_141374c20(a1, local_248, 0xffffffffffffffff);
                v10 = v3 + 1;
                if (v10 > 4) break;
                v4 = __clobbered_r8;
                v2 = *(uint16_u *)(a2->f0x0_64 + v6);
                v3 = v10;
            } else {
                v2 = *(uint16_u *)v5;
            }
            local_668 = v2;
            v4 = 0;
        continue_b13:
            v1 = v1 + 1;
            if (v1 >= a2->f0x8_64) {
                if (v4 != 0) break;
                v11 = a2->f0x8_64;
                local_658 = (uint64_t)local_248;
                v12 = (void *)a2->f0x0_64;
                local_660 = 2;
                local_650 = 512;
                class_14200f718__ctor((struct class_14200f718 *)local_648, &local_660);
                sub_1413b0060(local_648, "0x{0:x}-0x{1:x}");
                v13 = sub_1413af7d0(local_648);
                while ((uint8_t)v13 != 0) {
                    if (local_258 < 96) {
                        v14 = (void *)local_468;
                        if (v14 == NULL) {
                            v14 = *(ptr_u *)&g_14251f348;
                        }
                        v15 = (struct class_14200f578 *)VCALL(v14, 9)(v14, 96, 8, 0) /* likely */;
                    } else {
                        v15 = (struct class_14200f578 *)local_260;
                        v16 = (((uint64_t)v15 + 95) & 0xfffffffffffffff8) + 8;
                        local_260 = v16;
                        v17 = (void *)(v16 - (uint64_t)&local_468);
                        local_258 = (uint64_t)v17 - 8 > 511 ? 0 : 520 - (uint64_t)v17;
                    }
                    if (v15 == NULL) {
                        v18 = NULL;
                    } else {
                        v18 = (struct class_14200f578 *)class_14200f578__ctor(v15, local_648, v2);
                    }
                    sub_1413adcc0(local_648, v18, 1);
                    v13 = sub_1413af7d0(local_648);
                }
                local_63f = local_63f + 1;
                sub_1413fb3e0(local_648, v12 + (v11 << 2) - 2);
                sub_1413aeba0(local_648);
                class_14200f718__dtor((struct class_14200f718 *)local_648);
                if (v3 != 0) {
                    sub_141374c20(a1, ", ", 0xffffffffffffffff);
                }
                sub_141374c20(a1, local_248, 0xffffffffffffffff);
                break;
            }
        }
    }
    if (v1 < a2->f0x8_64) {
        sub_141374c20(a1, " (truncated)", 0xffffffffffffffff);
    }
    return a1;
}
