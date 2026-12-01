/* sub_14157f2e0 @ 0x14157f2e0
 * 948 bytes, 20 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157f3aa sub_14154b7c0
 *   0x14157f3c7 floor (import)
 *   0x14157f3dc fmod (import)
 *   0x14157f409 class_14200f718::class_14200f718
 *   0x14157f419 sub_1413b0060
 *   0x14157f43f sub_1413eb9b0
 *   0x14157f45c sub_1413eb9b0
 *   0x14157f46a sub_141381120
 *   0x14157f473 sub_1413aeba0
 *   0x14157f480 class_14200f718::~class_14200f718
 *   0x14157f49d sub_14154dc70
 *   0x14157f54e class_14200f718::class_14200f718
 *   0x14157f55a sub_1413b0060
 *   0x14157f568 sub_141381120
 *   0x14157f576 sub_141381120
 *   0x14157f584 sub_141381120
 *   0x14157f592 sub_1413eb9b0
 *   0x14157f5a0 sub_141381120
 *   0x14157f5a9 sub_1413aeba0
 *   0x14157f5b6 class_14200f718::~class_14200f718
 *   0x14157f5f3 class_14200f718::class_14200f718
 *   0x14157f611 sub_1413b0060
 *   0x14157f61f sub_141381120
 *   0x14157f628 sub_1413aeba0
 *   0x14157f635 class_14200f718::~class_14200f718
 *   0x14157f678 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x1420290d0 "{0} {1} {2} "
 *   0x1420290e0 "GMT+"
 *   0x1420290e8 "{0:02}:{1:02}:{2:02}"
 *   0x142029100 "{0:02}:{1:02}:{2:02} {3}{4:04}"
 *   0x142029120 "GMT-"
 *   0x142029128 " {0}"
 *   0x142029130 "{0}"
 * interface:
 *   signature: i64@rax sub_14157f2e0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157f2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f2e0_0) == 13, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

// 0x14157f2e0 sub_14157f2e0 (948 bytes)
// likely: the result (heuristic)
uint64_t sub_14157f2e0(struct s_14157f2e0_0 *a1, uint64_t a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v11;
    uint64_t v2, v3, v4, v16, v18;
    uint128_t v5, v6;
    int32_t v7, v8, v10, v12, v14, v15, v17;
    bool v9;
    void *v13, *v19;
    uint32_t local_4c8;
    uint32_t local_4c4;
    uint32_t local_4c0;
    uint64_t local_4b8;
    uint32_t local_4b0;
    uint8_t local_4a8[8];
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint8_t local_448[16];
    uint64_t local_438;

    v1 = a6;
    local_4b8 = a3;
    v2 = local_4b8;
    v3 = a4;
    local_4c4 = a4;
    if ((v2 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v2 & 0xfffffffffffff) == 0) {
        if (a7 == 0) {
            a3 = insert128(a3, as_u64(as_f64((uint64_t)a3) + as_f64((uint64_t)v_sitof32to64x2(v3))), 0, 64);
        }
        sub_14154b7c0(&local_478, a3, 0.0);
        if (a5 == 0) {
            v4 = 0;
        } else {
            v5 = floor(insert128(a3, as_u64(as_f64((uint64_t)a3) / 86400000.0), 0, 64)) /* likely */;
            v6 = fmod(insert128(v5, as_u64(as_f64((uint64_t)v5) + 4.0), 0, 64), 7.0) /* likely */;
            v7 = f64_to_i32_trunc(as_f64(local_468));
            *(uint32_u *)local_4a8 = 2;
            local_4a0 = (uint64_t)a1;
            local_498 = a2;
            v8 = f64_to_i32_trunc(as_f64((uint64_t)v6));
            local_4c8 = v7;
            class_14200f718__ctor((struct class_14200f718 *)local_448, local_4a8);
            sub_1413b0060(local_448, "{0} {1} {2} ");
            sub_1413eb9b0(local_448, ((int64_t)(v8 > -1 ? v8 : v8 + 7) << 3) + 5406077520);
            sub_1413eb9b0(local_448, ((int64_t)(int32_t)f64_to_i32_trunc(as_f64(local_470)) << 3) + 5406077584);
            sub_141381120(local_448, &local_4c8);
            sub_1413aeba0(local_448);
            v4 = local_438;
            class_14200f718__dtor((struct class_14200f718 *)local_448);
            v3 = local_4c4;
        }
        v9 = v1 == 0;
        if (!v9) {
            sub_14154dc70(local_4a8, a3, 0.0);
            v10 = (int32_t)v3 / 60000;
            v11 = a7;
            v12 = (uint32_t)v10 + ((uint64_t)(uint32_t)(v10 / 60 * 5) << 3);
            local_4c8 = v12;
            local_4b8 = (uint64_t)"GMT+";
            if (v11 != 0) {
                v13 = (void *)"{0:02}:{1:02}:{2:02}";
            } else if (v12 > -1) {
                v13 = (void *)"{0:02}:{1:02}:{2:02} {3}{4:04}";
            } else {
                local_4c8 = -v12;
                local_4b8 = (uint64_t)"GMT-";
                v13 = (void *)"{0:02}:{1:02}:{2:02} {3}{4:04}";
            }
            v14 = f64_to_i32_trunc(as_f64(local_498));
            local_498 = a2 - v4;
            local_4c0 = v14;
            local_4b0 = f64_to_i32_trunc(as_f64(local_4a0));
            v15 = f64_to_i32_trunc(*(double_u *)local_4a8);
            *(uint32_u *)local_4a8 = 2;
            local_4c4 = v15;
            local_4a0 = (uint64_t)a1 + v4;
            class_14200f718__ctor((struct class_14200f718 *)local_448, local_4a8);
            sub_1413b0060(local_448, v13);
            sub_141381120(local_448, &local_4c4);
            sub_141381120(local_448, &local_4b0);
            sub_141381120(local_448, &local_4c0);
            sub_1413eb9b0(local_448, &local_4b8);
            sub_141381120(local_448, &local_4c8);
            sub_1413aeba0(local_448);
            v16 = local_438;
            class_14200f718__dtor((struct class_14200f718 *)local_448);
            v4 = v4 + v16;
        }
        if (a5 != 0) {
            v17 = f64_to_i32_trunc(as_f64(local_478));
            *(uint32_u *)local_4a8 = 2;
            local_498 = a2 - v4;
            local_4c0 = v17;
            local_4a0 = (uint64_t)a1 + v4;
            class_14200f718__ctor((struct class_14200f718 *)local_448, local_4a8);
            sub_1413b0060(local_448, v1 != 0 ? (uint64_t)" {0}" : (uint64_t)"{0}");
            sub_141381120(local_448, &local_4c0);
            sub_1413aeba0(local_448);
            v18 = local_438;
            class_14200f718__dtor((struct class_14200f718 *)local_448);
            v4 = v4 + v18;
        }
        if (!v9 && a7 != 0) {
            v19 = (void *)a1 + v4;
            *(uint32_u *)v19 = 0x43545520;
            *(uint8_t *)(v19 + 4) = 0;
            v4 = v4 + 4;
        }
    } else {
        a1->f0x0_64 = 0x2064696c61766e49;
        a1->f0x8_32 = 0x65746144;
        a1->f0xc_8 = 0;
        v4 = 12;
    }
    return v4;
}
