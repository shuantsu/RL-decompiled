/* sub_140db7820 @ 0x140db7820
 * 512 bytes, 20 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db78f8 memcmp (import)
 *   0x140db796c (indirect)
 *   0x140db7987 (indirect)
 *   0x140db79b8 (indirect)
 *   0x140db79cf sub_140dadba0
 *   0x140db79e1 (indirect)
 *   0x140db79f0 (indirect)
 *   0x140db7a00 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140db7820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0x408_64, f0x448_64, f0x450_32 */

// 0x140db7820 sub_140db7820 (512 bytes)
// likely: the result (heuristic)
uint64_t sub_140db7820(struct class_141e3f268 *this, void *a2)
{
    uint64_t v1, v10, v15;
    void *v2, *v4, *v6, *v12, *v14, *v18, *v19, *v22;
    uint128_t v3, v5, v7, v17, v21;
    uint32_t v8, v11, v16;
    int32_t v9, v13;
    bool v20;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint128_t local_f0;
    uint128_t local_e0;
    uint128_t local_d0;
    uint128_t local_c0;
    uint128_t local_b0;
    uint128_t local_a0;
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t local_50;

    v1 = a2 == NULL ? 0 : (uint64_t)a2 - 16;
    v2 = (void *)(v1 + 24);
    v3 = *(uint128_u *)v2;
    local_f0 = v3;
    local_c0 = v3;
    v4 = (void *)(v1 + 40);
    v5 = *(uint128_u *)v4;
    local_e0 = v5;
    local_b0 = v5;
    v6 = (void *)(v1 + 56);
    v7 = *(uint128_u *)v6;
    local_d0 = v7;
    local_a0 = v7;
    v8 = *(uint32_u *)(v1 + 72);
    local_90 = v8;
    v9 = this->f0x450_32;
    if (v9 != 0) {
        local_78 = *(uint128_u *)v4;
        local_68 = *(uint128_u *)v6;
        local_58 = v8;
        v10 = this->f0x448_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)this + 1088 : 0) | v10) + ((((int64_t)v9 - 1) & *(int32_u *)v2) << 2));
        v12 = (void *)this->f0x408_64;
        v13 = v11;
        while (v13 != -1) {
            v14 = v12 + (int64_t)v13 * 72;
            if ((uint32_t)memcmp(v14, &local_c0, 52) /* likely */ != 0) goto continue_140db7901;
            v15 = v14 == NULL ? 0 : (uint64_t)v14 + 56;
            if (v15 == 0) break;
            return *(uint64_u *)v15;
        continue_140db7901:
            v16 = *(uint32_u *)(v14 + 64);
            v13 = v16;
        }
    }
    if (v1 == 0) {
        local_c0 = 0;
        local_b0 = 0;
        local_90 = 0;
        v17 = 0;
    } else {
        local_c0 = *(uint128_u *)v2;
        local_b0 = *(uint128_u *)v4;
        v17 = *(uint128_u *)v6;
        local_90 = v8;
    }
    local_a0 = v17;
    local_108 = 0;
    v18 = (void *)this->f0xa0_64;
    VCALL(v18, 23)(v18, &local_c0, &local_108) /* likely */;
    v19 = (void *)local_108;
    local_f8 = (uint64_t)v19;
    v20 = v19 == NULL;
    if (!v20) {
        VCALL(v19, 1)(v19) /* likely */;
    }
    local_88 = local_f0;
    v21 = local_e0;
    local_78 = v21;
    local_68 = local_d0;
    local_58 = v8;
    local_50 = (uint64_t)v19;
    if (!v20) {
        VCALL(v19, 1)(v19, v21) /* likely */;
    }
    sub_140dadba0((void *)this + 1032, local_100, &local_88, 0);
    v22 = (void *)local_50;
    if (v22 != NULL) {
        VCALL(v22, 2)(v22) /* likely */;
    }
    if (!v20) {
        VCALL(v19, 2)(v19) /* likely */;
    }
    return local_108;
}
