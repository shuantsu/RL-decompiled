/* sub_14150d930 @ 0x14150d930
 * 410 bytes, 12 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d9e4 class_14200f718::class_14200f718
 *   0x14150d9f5 sub_1413b0060
 *   0x14150da04 sub_1414c8540
 *   0x14150da12 sub_1413eb9b0
 *   0x14150da1c sub_1413aeba0
 *   0x14150da26 class_14200f718::~class_14200f718
 *   0x14150da49 (indirect)
 *   0x14150da64 (indirect)
 *   0x14150da73 (indirect)
 *   0x14150da88 (indirect)
 *   0x14150daab (indirect)
 *   0x14150dab9 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142020c10 "{0} : {1}\n"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14150d930(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14150d930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[80];
    uint64_t f0x138_64; /* struct s_14150d930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d930_0) == 320, "");

struct s_14150d930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d930_32) == 19, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

// 0x14150d930 sub_14150d930 (410 bytes)
// likely: the result (heuristic)
uint64_t sub_14150d930(struct s_14150d930_0 *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v7, v8;
    struct s_14150d930_32 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    uint8_t local_588[32];
    uint8_t local_568[8];
    uint64_t local_560;
    uint64_t local_558;
    uint32_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint8_t local_538[1024];
    uint8_t local_138[256];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_588;
    v2 = (struct s_14150d930_32 *)a1->f0x138_64;
    if (v2 == NULL) {
        v3 = (void *)a1->f0xe0_64;
        v1 = VCALL(v3, 77)(v3) /* likely */;
        if (v1 != 0) {
            v4 = (void *)a1->f0xe0_64;
            v5 = (void *)VCALL(v4, 77)(v4) /* likely */;
            v1 = VCALL(v5, 1)(v5, local_568, shadow_1, &shadow_2, 0x24000) /* likely */;
        }
    } else {
        v6 = (void *)v2->f0x8_64;
        if (v6 == NULL) {
            return v1;
        }
        if (v2->f0x12_8 == 0) {
            v1 = VCALL(v6, 1)(v6, local_568, a2, &shadow_2, 0x24000) /* likely */;
        } else {
            v7 = 0xffffffffffffffff;
            for (;;) {
                v8 = v7 + 1;
                v9 = a2 + v8;
                if (*(uint8_t *)v9 != 0) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            if (*(uint8_t *)(v9 - 1) == 10) {
                v8 = v7;
            }
            local_560 = (uint64_t)a2;
            local_548 = (uint64_t)local_138;
            local_550 = 2;
            local_540 = 256;
            local_558 = v8;
            class_14200f718__ctor((struct class_14200f718 *)local_538, &local_550);
            sub_1413b0060(local_538, "{0} : {1}\n");
            sub_1414c8540(local_538, &local_560);
            sub_1413eb9b0(local_538, (void *)v2 + 24);
            sub_1413aeba0(local_538);
            class_14200f718__dtor((struct class_14200f718 *)local_538);
            v10 = (void *)v2->f0x8_64;
            v1 = VCALL(v10, 1)(v10, local_568, local_138, &shadow_2, 0x24000) /* likely */;
        }
    }
    return v1;
}
