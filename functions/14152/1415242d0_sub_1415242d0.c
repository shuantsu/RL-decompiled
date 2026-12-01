/* sub_1415242d0 @ 0x1415242d0
 * 590 bytes, 18 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141524334 sub_1413cc2a0
 *   0x141524342 sub_1413c6f80
 *   0x1415243af class_14200f718::class_14200f718
 *   0x1415243c0 sub_1413b0060
 *   0x1415243ca sub_1413af7d0
 *   0x14152444f (indirect)
 *   0x141524465 class_14200f578::class_14200f578
 *   0x14152447a sub_1413adcc0
 *   0x141524484 sub_1413af7d0
 *   0x14152449a sub_1413aeba0
 *   0x1415244a4 class_14200f718::~class_14200f718
 *   0x1415244ca sub_1413c4da0
 *   0x1415244e2 (indirect)
 *   0x1415244f3 sub_1413c5580
 *   0x141524502 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420212b0 "_level{0}"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415242d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415242d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1415242d0_32 * */
    uint8_t _pad_0x28[248];
    uint64_t f0x120_64; /* struct s_1415242d0_35 * */
    uint8_t _pad_0x128[168];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_0) == 468, "");

struct s_1415242d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1415242d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_32) == 40, "");

struct s_1415242d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415242d0_34 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1413c6f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_33) == 48, "");

struct s_1415242d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_34) == 104, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct class_14200f578; /* likely: a class, its layout is in types.h */

struct s_1415242d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415242d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_35) == 48, "");

struct s_1415242d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415242d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_36) == 32, "");

struct s_1415242d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415242d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_38) == 28, "");

struct s_1415242d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415242d0_39) == 28, "");

// 0x1415242d0 sub_1415242d0 (590 bytes)
// likely: that there is no result (heuristic)
void sub_1415242d0(struct s_1415242d0_0 *a1, int32_t a2)
{
    struct s_1415242d0_32 *v1, *v13;
    struct s_1415242d0_33 *v2;
    struct s_1415242d0_34 *v3;
    uint64_t v4, v5, v10;
    void *v6, *v8, *v11;
    struct s_1413c6f80_0 *v7;
    struct class_14200f578 *v9;
    struct class_14200f578 *v12;
    struct s_1415242d0_38 *v14;
    struct s_1415242d0_39 *v15;
    uint32_t v16;
    uint64_t local_498;
    uint32_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint8_t local_478[9];
    uint8_t local_46f;
    uint64_t local_298;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1415242d0_32 *)a1->f0x20_64;
    v2 = (struct s_1415242d0_33 *)v1->f0x20_64;
    v3 = (struct s_1415242d0_34 *)v2->f0x10_64;
    v4 = v3->f0x60_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x58_64;
        v5 = 0;
        while (*(int32_u *)v6 <= a2) {
            v5 = v5 + 1;
            if (v5 >= v4) break;
            v6 = v6 + 16;
        }
    }
    v7 = (struct s_1413c6f80_0 *)v2->f0x28_64;
    sub_1413c6f80(v7, v5, sub_1413cc2a0(v1));
    a1->f0x1d0_32 = a2;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_488 = (uint64_t)&local_78;
    local_490 = 2;
    local_480 = 64;
    class_14200f718__ctor((struct class_14200f718 *)local_478, &local_490);
    sub_1413b0060(local_478, "_level{0}");
    if ((uint8_t)sub_1413af7d0(local_478) != 0) {
        do {
            if (local_88 < 96) {
                v8 = (void *)local_298;
                if (v8 == NULL) {
                    v8 = *(ptr_u *)&g_14251f348;
                }
                v9 = (struct class_14200f578 *)VCALL(v8, 9)(v8, 96, 8, 0) /* likely */;
            } else {
                v9 = (struct class_14200f578 *)local_90;
                v10 = (((uint64_t)v9 + 95) & 0xfffffffffffffff8) + 8;
                local_90 = v10;
                v11 = (void *)(v10 - (uint64_t)&local_298);
                local_88 = (uint64_t)v11 - 8 > 511 ? 0 : 520 - (uint64_t)v11;
            }
            if (v9 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct class_14200f578 *)class_14200f578__ctor(v9, local_478, (uint32_t)a2);
            }
            sub_1413adcc0(local_478, v12, 1);
        } while ((uint8_t)sub_1413af7d0(local_478) != 0);
    }
    local_46f = local_46f + 1;
    sub_1413aeba0(local_478);
    class_14200f718__dtor((struct class_14200f718 *)local_478);
    v13 = (struct s_1415242d0_32 *)a1->f0x20_64;
    v14 = (struct s_1415242d0_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x120_64 + 40) + 24) + 1560), &local_78);
    local_498 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    VCALL(v13, 128)(v13, &local_498) /* likely */;
    v15 = (struct s_1415242d0_39 *)local_498;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    return;
}
