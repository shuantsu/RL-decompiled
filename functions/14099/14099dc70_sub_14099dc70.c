/* sub_14099dc70 @ 0x14099dc70
 * 408 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099dcc0 sub_1403963c0
 *   0x14099dce0 (indirect)
 *   0x14099dcf7 (indirect)
 *   0x14099dd0e class_141cf49c0::class_141cf49c0
 *   0x14099dd26 (indirect)
 *   0x14099ddd4 (indirect)
 *   0x14099dde6 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141cf5d60 u"SetAngularDOFLimitScale, No RB_ConstraintSetup!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14099dc70(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099dc70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099dc70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099dc70_0) == 136, "");

struct s_14099dc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[36];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099dc70_32) == 268, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14099dc70 sub_14099dc70 (408 bytes)
// likely: the result (heuristic)
uint64_t sub_14099dc70(struct s_14099dc70_0 *a1, float a2, float a3, float a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_14099dc70_32 *v2;
    uint8_t v4;
    float v5, v6, v7, v8;
    uint8_t local_218[32];
    uint8_t local_1f8[156];
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_140;
    uint32_t local_130;
    uint32_t local_120;
    uint32_t local_110;

    v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_218);
    v2 = (struct s_14099dc70_32 *)a5;
    if (v2 != NULL) {
        v3 = (void *)a1->f0x80_64;
        if (v3 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (void *)VCALL(v3, 6)(v3) /* likely */;
        if ((uint32_t)(uint64_t)v1 == 2) {
            return (uint64_t)v1;
        }
        v1 = (void *)VCALL(v3, 21)(v3, 9) /* likely */;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        class_141cf49c0__ctor((struct class_141cf49c0 *)local_1f8);
        VCALL(v1, 26)(v1, local_1f8) /* likely */;
        v4 = v2->f0xd8_32;
        if ((v4 & 8) != 0) {
            v5 = a2 * v2->f0x100_f32;
            local_158 = !(5.0f > v5);
            v6 = a3 * v2->f0x104_f32;
            local_15c = !(5.0f > v6);
            local_130 = as_u32(v5 * 0.017453292f);
            local_140 = as_u32(v6 * 0.017453292f);
        }
        if ((v4 & 0x10) != 0) {
            v7 = a4 * v2->f0x108_f32;
            local_154 = !(5.0f > v7);
            v8 = v7 * 0.017453292f;
            local_110 = as_u32(v8);
            local_120 = as_u32(v8) ^ 0x80000000;
        }
        v1 = (void *)VCALL(v1, 25)(v1, local_1f8) /* likely */;
    } else {
        v1 = (void *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SetAngularDOFLimitScale, No RB_ConstraintSetup!") /* likely */;
    }
    return (uint64_t)v1;
}
