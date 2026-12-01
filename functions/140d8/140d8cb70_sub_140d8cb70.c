/* sub_140d8cb70 @ 0x140d8cb70
 * 872 bytes, 26 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8cbcf EOS_ProductUserId_ToString (import)
 *   0x140d8cbde sub_140312940
 *   0x140d8cbec sub_140d8bd80
 *   0x140d8cc03 sub_140324820
 *   0x140d8cc24 sub_1403963c0
 *   0x140d8cc4b sub_140324c10
 *   0x140d8ccfb sub_140324c10
 *   0x140d8cd1a memcpy (import)
 *   0x140d8cd48 (indirect)
 *   0x140d8cd5b sub_140324820
 *   0x140d8cd69 sub_140324820
 *   0x140d8cd79 sub_14038f5c0
 *   0x140d8cdd9 (indirect)
 *   0x140d8cdec sub_14038f5c0
 *   0x140d8ce10 sub_140d898a0
 *   0x140d8ce29 sub_140d87340
 *   0x140d8ce44 (indirect)
 *   0x140d8ce5f (indirect)
 *   0x140d8ce8a EOS_RTCAudioModeration_Resume (import)
 *   0x140d8cea3 (indirect)
 *   0x140d8ceb1 __security_check_cookie
 *   0x140d8ced1 void std::_Xbad_function_call(void) (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * strings:
 *   0x141e2e950 u"ResumeRecording: Trying to resume recording but user is not ..."
 * globals:
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2f300 g_141e2f300 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140d8cb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8cb70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cb70_2) == 64, "");

struct s_140d8cb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cb70_0) == 200, "");

struct s_140d8cb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cb70_32) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8cb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint16_t f0x7c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8cb70_33) == 126, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2f300; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x50_64 */

// 0x140d8cb70 sub_140d8cb70 (872 bytes)
// likely: the result (heuristic)
uint64_t sub_140d8cb70(struct s_140d8cb70_0 *a1, uint64_t a2, struct s_140d8cb70_2 *a3)
{
    struct s_140d8cb70_32 *v1;
    uint64_t v2, v8, v10, v13;
    struct class_141e2a168 *v3;
    void *v4, *v6, *v7, *v12, *v14;
    struct class_141e2f300 *v5;
    struct s_140d8cb70_33 *v9;
    int32_t v11;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint8_t local_f0[56];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[56];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48;

    local_118 = (uint64_t)a3;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    *(uint32_u *)local_138 = 33;
    EOS_ProductUserId_ToString(a2, &local_68, local_138) /* likely */;
    sub_140312940(&local_148, &local_68);
    v1 = (struct s_140d8cb70_32 *)sub_140d8bd80((void *)a1 + 96, &local_148);
    *(uint64_u *)local_140 = 0;
    v2 = local_148;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_148 = 0;
    }
    if (v1 != NULL) {
        v3 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v3 != NULL) {
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x18_64 = 0;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v3->f0x38_64 = 0;
            v3->vt = (void *)&g_141e2a168;
            v3->f0x40_64 = 0;
        }
        local_f8 = (uint64_t)v1;
        local_130 = (uint64_t)local_f0;
        local_b8 = 0;
        v4 = (void *)a3->f0x38_64;
        if (v4 != NULL) {
            local_b8 = VCALL(v4, 0)(v4, local_f0) /* likely */;
        }
        local_b0 = a2;
        local_70 = 0;
        v5 = (struct class_141e2f300 *)sub_14038f5c0(88) /* likely */;
        v5->vt = (void *)&g_141e2f300;
        v5->f0x8_64 = local_f8;
        sub_140d898a0((void *)v5 + 16, local_f0);
        v5->f0x50_64 = local_b0;
        local_70 = (uint64_t)v5;
        sub_140d87340(local_a8, (void *)v3 + 8);
        v6 = (void *)local_70;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, (void *)v6 != local_a8) /* likely */;
        }
        v7 = (void *)local_b8;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != local_f0) /* likely */;
        }
        local_110 = 1;
        local_108 = v1->f0x10_64;
        v8 = EOS_RTCAudioModeration_Resume(a1->f0xc0_64, &local_110, v3, sub_140d68e10) /* likely */;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ResumeRecording: Trying to resume recording but user is not registered to the voice moderation manager") /* likely */;
        local_128 = 0;
        local_120 = 63;
        local_11c = 63;
        v9 = (struct s_140d8cb70_33 *)sub_140324c10(0, 126, 8) /* likely */;
        local_128 = (uint64_t)v9;
        *(uint64_u *)v9 = 0x75007300650052;
        *(uint64_u *)((void *)v9 + 8) = 0x6500520065006d;
        *(uint64_u *)((void *)v9 + 16) = 0x640072006f0063;
        *(uint64_u *)((void *)v9 + 24) = 0x3a0067006e0069;
        *(uint64_u *)((void *)v9 + 32) = 0x69006100460020;
        *(uint64_u *)((void *)v9 + 40) = 0x2000640065006c;
        *(uint64_u *)((void *)v9 + 48) = 0x660020006f0074;
        *(uint64_u *)((void *)v9 + 56) = 0x200064006e0069;
        *(uint64_u *)((void *)v9 + 64) = 0x6f006300650072;
        *(uint64_u *)((void *)v9 + 72) = 0x64002000640072;
        *(uint64_u *)((void *)v9 + 80) = 0x20006100740061;
        *(uint64_u *)((void *)v9 + 88) = 0x730020006f0074;
        *(uint64_u *)((void *)v9 + 96) = 0x74007200610074;
        *(uint64_u *)((void *)v9 + 104) = 0x63006500720020;
        v9->f0x70_64 = 0x6900640072006f;
        v9->f0x78_32 = 0x67006e;
        v9->f0x7c_16 = 0;
        if (a3->f0x38_64 == (uint64_t)v1) {
            v8 = 0;
        } else {
            *(ptr_u *)local_138 = &local_148;
            local_148 = 0;
            *(uint32_u *)local_140 = 63;
            *(uint32_u *)&local_140[4] = 63;
            v10 = sub_140324c10(0, 126, 8) /* likely */;
            local_148 = v10;
            v11 = *(uint32_u *)local_140;
            if (v11 != 0) {
                memcpy(v10, v9, (int64_t)v11 << 1) /* likely */;
            }
            local_130 = (uint64_t)&local_148;
            *(uint64_u *)local_138 = a2;
            v12 = (void *)a3->f0x38_64;
            if (v12 == NULL) {
                std__Xbad_function_call(v12) /* likely */;
                __trap("bp");
            }
            v8 = VCALL(v12, 2)(v12, &local_148, local_138) /* likely */;
            *(uint64_u *)local_140 = 0;
            v13 = local_148;
            if (v13 != 0) {
                v8 = sub_140324820(v13) /* likely */;
            }
        }
        if (v9 != NULL) {
            v8 = sub_140324820(v9) /* likely */;
        }
    }
    v14 = (void *)a3->f0x38_64;
    if (v14 != NULL) {
        v8 = VCALL(v14, 4)(v14, v14 != a3) /* likely */;
        a3->f0x38_64 = 0;
    }
    return v8;
}
