/* sub_14097ea70 @ 0x14097ea70
 * 312 bytes, 3 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097eacf (indirect)
 *   0x14097eadd class_141cf49c0::class_141cf49c0
 *   0x14097eaf5 (indirect)
 *   0x14097eb4d (indirect)
 *   0x14097eb81 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14097ea70(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097ea70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097ea70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[12];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097ea70_0) == 196, "");

// 0x14097ea70 sub_14097ea70 (312 bytes)
// likely: the result (heuristic)
uint64_t sub_14097ea70(struct s_14097ea70_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_228[32];
    uint8_t local_208[252];
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_bc;
    uint32_t local_b8;

    v1 = (void *)a1->f0xa0_64;
    v2 = a5;
    if (v1 == NULL) {
        v3 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_228;
    } else {
        v4 = (void *)VCALL(v1, 21)(v1, 9) /* likely */;
        class_141cf49c0__ctor((struct class_141cf49c0 *)local_208);
        VCALL(v4, 26)(v4, local_208) /* likely */;
        local_10c = as_u32(a2);
        local_108 = as_u32(a3);
        local_fc = as_u32(a2);
        local_f8 = as_u32(a3);
        local_ec = as_u32(a2);
        local_e8 = as_u32(a3);
        local_bc = as_u32(a4);
        local_b8 = v2;
        v3 = VCALL(v4, 25)(v4, local_208) /* likely */;
    }
    a1->f0xb4_32 = as_u32(a2);
    a1->f0xb8_32 = as_u32(a3);
    a1->f0xbc_32 = as_u32(a4);
    a1->f0xc0_32 = v2;
    return v3;
}
