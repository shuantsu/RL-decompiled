/* sub_140bd0260 @ 0x140bd0260
 * 438 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd02b0 (indirect)
 *   0x140bd02f9 (indirect)
 *   0x140bd0314 ordinal_15 (import)
 *   0x140bd033b sub_140398300
 *   0x140bd035f sub_1403c4d50
 *   0x140bd0399 sub_140396550
 *   0x140bd03b0 sub_140324820
 *   0x140bd03c9 sub_140324820
 *   0x140bd03f6 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d82520 u"Beacon (%s) cancelling pending bandwidth test for client (%s..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd0260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd0260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0260_0) == 180, "");

struct s_140bd0260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0260_1) == 48, "");

struct s_140bd0260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0260_32) == 8, "");

struct s_140bd0260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0260_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd0260 sub_140bd0260 (438 bytes)
// likely: that there is no result (heuristic)
void sub_140bd0260(struct s_140bd0260_0 *a1, struct s_140bd0260_1 *a2)
{
    void *v1, *v2, *v6, *v7;
    uint64_t v3, v5, v14, v16, v17, v18;
    int32_t v4, v19;
    struct s_140bd0260_32 *v8;
    uint8_t v9, v10, v11, v12;
    uint32_t v13;
    struct s_140bd0260_33 *v15;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0xb0_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0xa8_64 + v3;
        v6 = (void *)(v5 + 96);
        if (*(uint8_t *)v6 != 1) goto continue_b13;
        local_68 = *(uint64_u *)v5;
        v7 = *(ptr_u *)(v5 + 80);
        v8 = (struct s_140bd0260_32 *)VCALL(v7, 17)(v7, local_50) /* likely */;
        v9 = v8->f0x4_8;
        v10 = v8->f0x5_8;
        v11 = v8->f0x6_8;
        v12 = v8->f0x7_8;
        v13 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v8->f0x2_16) /* likely */;
        sub_140398300(&local_78, u"%i.%i.%i.%i:%i", v9, v10, v11, v12, v13) /* likely */;
        v14 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        v15 = (struct s_140bd0260_33 *)sub_1403c4d50((void *)a1 + 132, &local_60);
        if (v15->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = v15->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) cancelling pending bandwidth test for client (%s) PlayerNetId=0x%016I64X", v16, v14, local_68) /* likely */;
        local_58 = 0;
        v17 = local_60;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_60 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v18 = local_78;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_78 = 0;
        }
        *(uint8_t *)v6 = 0;
    continue_b13:
        v19 = v4 + 1;
        v3 = v3 + 184;
        v4 = v19;
    } while (v4 < (int32_t)a1->f0xb0_32);
    return;
}
