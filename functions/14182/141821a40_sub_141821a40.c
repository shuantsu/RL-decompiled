/* sub_141821a40 @ 0x141821a40
 * source (likely, from 2 reporter calls): ..\..\Physics\src\Actor.cpp
 * 524 bytes, 16 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe718
 * calls:
 *   0x141821aa2 sub_141748260
 *   0x141821acb (indirect)
 *   0x141821ad9 sub_141822760
 *   0x141821af7 memset (import)
 *   0x141821b98 sub_141748260
 *   0x141821ba9 (indirect)
 *   0x141821bb9 (indirect)
 *   0x141821bc6 sub_141822760
 *   0x141821bd3 sub_141822760
 *   0x141821be6 (indirect)
 *   0x141821bff (indirect)
 *   0x141821c09 class_142084158::vf1
 *   0x141821c1f sub_1418154a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142083120 "Creating static compound shape - performance warning"
 *   0x142083158 "..\\..\\Physics\\src\\Actor.cpp"
 * globals:
 *   0x1423abf38 g_1423abf38 read 8
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255ab78 g_14255ab78 read|write 4
 * interface:
 *   signature: i64@rax sub_141821a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141822760_1; /* likely: accessed elsewhere (types.h) */

struct s_141821a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_4630 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821a40_0) == 64, "");

struct class_142084158; /* likely: a class, its layout is in types.h */

// 0x141821a40 sub_141821a40 (524 bytes)
// likely: the result (heuristic)
void *sub_141821a40(struct s_141821a40_0 *a1, struct s_141822760_1 *a2)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4, v8;
    uint64_t local_108;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint16_t local_c0;
    uint16_t local_be;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint32_t local_78;

    local_108 = 0xfffffffffffffffe;
    if (*(uint32_u *)&g_14255ab78 == 0) {
        *(uint32_u *)&g_14255ab78 = 1;
        v1 = (void *)a1->f0x20_64;
        if (v1 == NULL) {
            v2 = sub_141822760(a1, a2);
            if (v2 != 0) {
                a1->f0x20_64 = VCALL(v2, 122)(v2) /* likely */;
            }
        } else if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ != 9) {
            v3 = a1->f0x20_64;
            memset(&local_f8, 0, 224) /* likely */;
            local_f8 = 9;
            v4 = a1->f0x18_64;
            local_f0 = v4;
            local_d8 = a1->f0x8_64;
            local_e8 = 0;
            local_d0 = 0;
            local_c8 = 0;
            local_c0 = a1->f0x38_16;
            local_be = a1->f0x3a_16;
            local_bc = a1->f0x3c_32;
            local_b8 = a1->f0x2c_32;
            local_b0 = 0;
            local_b4 = 0;
            local_a8 = u128(0x3f80000000000000, 0x0);
            local_98 = 0;
            local_94 = 8;
            local_84 = 0;
            local_8c = 0;
            local_78 = 2;
            if (v4 == 0) {
                sub_141748260(206, "..\\..\\Physics\\src\\Actor.cpp", 683, 0, "Creating static compound shape - performance warning");
            }
            v5 = (void *)a1->f0x10_64;
            v6 = (void *)VCALL(v5, 15)(v5, &local_f8) /* likely */;
            a1->f0x20_64 = (uint64_t)v6;
            VCALL(v6, 121)(v6, v3) /* likely */;
            v2 = sub_141822760(a1, a2);
        } else {
            v2 = sub_141822760(a1, a2);
        }
        v7 = (void *)a1->f0x20_64;
        if (v7 != NULL) {
            VCALL(v7, 30)(v7, a1->f0x2c_32) /* likely */;
        }
        class_142084158__vf1((struct class_142084158 *)a1->f0x8_64, /*out rax*/ &v8);
        sub_1418154a0(v8 + 168, a1->f0x8_64, 1);
        *(uint32_u *)&g_14255ab78 = 0;
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(2, "..\\..\\Physics\\src\\Actor.cpp", 640, 0, *(uint64_u *)&g_1423abf38);
        v2 = 0;
    }
    return (void *)v2;
}
