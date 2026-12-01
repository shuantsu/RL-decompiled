/* sub_141749280 @ 0x141749280
 * 641 bytes, 11 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb290, unwind sub_1419fb29c, unwind sub_1419fb2a8, unwind sub_1419fb2b4
 * calls:
 *   0x1417492ad sub_141746350
 *   0x1417492d4 sub_141767680
 *   0x1417492ea sub_141767350
 *   0x1417492fe class_1420730a8::class_1420730a8
 *   0x141749331 class_1420730a8::vf3
 *   0x141749353 sub_14176fdb0
 *   0x141749367 sub_1417673a0
 *   0x14174937b sub_1417673a0
 *   0x14174938f sub_1417673a0
 *   0x1417493a3 sub_1417673a0
 *   0x1417493b7 sub_1417673a0
 *   0x1417493cb sub_1417673a0
 *   0x1417493df sub_1417673a0
 *   0x1417493f3 sub_1417673a0
 *   0x141749407 sub_1417673a0
 *   0x14174941b sub_1417673a0
 *   0x14174942f sub_1417673a0
 *   0x141749437 sub_141749a10
 *   0x14174944f sub_1417673a0
 *   0x141749464 sub_1417675d0
 *   0x141749479 sub_1417675d0
 *   0x141749488 sub_1417673a0
 *   0x14174949e class_142073168::class_142073168
 *   0x1417494b8 class_142073168::vf4
 *   0x1417494c8 class_142073118::class_142073118 (2)
 *   0x1417494dc class_1420730a8::class_1420730a8 (2)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142071428 g_142071428 stored
 *   0x142071b48 g_142071b48 arg|stored
 *   0x1423ab970 g_1423ab970 read 4
 * interface:
 *   signature: i8@rax sub_141749280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141749280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[208];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749280_0) == 448, "");

struct class_142073168; /* likely: a class, its layout is in types.h */

// 0x141749280 sub_141749280 (641 bytes)
// likely: the result (heuristic)
int8_t sub_141749280(struct s_141749280_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint16_t local_38;

    local_88 = 0xfffffffffffffffe;
    v1 = sub_141746350();
    v2 = sub_141767680(67, ((uint64_t)a2 & 0xffffffffffffff00) | 86, 88, 77, *(uint32_u *)&g_1423ab970, (uint8_t)v1, a2) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_141767350(0, (uint8_t)v1, a2);
    class_1420730a8__ctor((struct class_1420730a8 *)local_48, (void *)a1 + 232);
    local_38 = (uint32_t)a3 != 0;
    local_70 = (uint64_t)&g_142071b48;
    local_68 = (uint64_t)a2;
    if ((uint8_t)class_1420730a8__vf3((struct class_1420730a8 *)local_48, &local_70, __noarg, __noarg) /* likely */ != 0) {
        sub_14176fdb0((void *)a1 + 16, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xe4_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xd4_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xd8_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xdc_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xe0_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xbc_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xc0_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xc4_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xc8_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xcc_32, (uint8_t)v1, a2);
        sub_1417673a0(a1->f0xd0_32, (uint8_t)v1, a2);
        v3 = sub_141749a10(a1);
        if (v3 == 0) {
            sub_1417673a0(-1.0f, (uint8_t)v1, a2);
        } else {
            sub_1417673a0(*(uint32_u *)v3, (uint8_t)v1, a2);
            sub_1417675d0(v3 + 4, 9, (uint8_t)v1, a2);
            sub_1417675d0(v3 + 40, 3, (uint8_t)v1, a2);
        }
        v4 = a1->f0x1b8_64;
        if (v4 != 0) {
            class_142073168__ctor((struct class_142073168 *)local_60, v4);
            local_80 = (uint64_t)&g_142071b48;
            local_78 = (uint64_t)a2;
            class_142073168__vf4((struct class_142073168 *)local_60, &local_80, __noarg, __noarg) /* likely */;
            local_80 = (uint64_t)&g_142071428;
            class_142073118__ctor_2((struct class_142073118 *)local_60);
        }
        v5 = 1;
    } else {
        v5 = 0;
    }
    local_70 = (uint64_t)&g_142071428;
    class_1420730a8__ctor_2((struct class_1420730a8 *)local_48);
    return (uint64_t)v5;
}
