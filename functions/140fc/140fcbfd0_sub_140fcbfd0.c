/* sub_140fcbfd0 @ 0x140fcbfd0
 * 983 bytes, 56 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcc03d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fcc06b __chkstk
 *   0x140fcc0ad memcpy (import)
 *   0x140fcc19c void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc227 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc237 sub_140fc3830
 *   0x140fcc252 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc2b5 sub_140fc4210
 *   0x140fcc2c7 sub_140fc4980
 *   0x140fcc306 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcc34f void AK::MemoryMgr::Free(int, void*)
 * structure: 31 ifs, 0 switches, 8 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fcbfd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbff00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fcbfd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140fcbfd0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[92];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* struct s_140fc4210_1 * */
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcbfd0_0) == 160, "");

struct s_140fc4210_1; /* likely: accessed elsewhere (types.h) */

struct s_140fcbfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcbfd0_32) == 24, "");

// 0x140fcbfd0 sub_140fcbfd0 (983 bytes)
// likely: the result (heuristic)
int32_t sub_140fcbfd0(struct s_140fcbfd0_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint64_t v1, v4, v6, v7, v8, v11, v12, v13, v17, v18, v19, v20, v21, v23, v24, v29, v30, v39, v43;
    uint32_t v2, v3, v14, v15, v16, v22, v25, v26, v36, v38, v41;
    struct s_140fc4210_1 *v5, *v42;
    bool v9, v10;
    float v27, v28, v31, v32, v33, v34, v35, v37;
    void *v40;
    struct s_140fcbfd0_32 *v44;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm8;
    v1 = a3;
    if (!(as_f32((uint32_t)a4) >= -90.0f)) {
        return 31;
    }
    if (as_f32((uint32_t)a4) > 90.0f) {
        return 31;
    }
    v2 = a1->f0x9c_32;
    v3 = v2 > a3 ? v2 : a3;
    v4 = (uint64_t)v3 << 2;
    v5 = (struct s_140fc4210_1 *)AK__MemoryMgr__Malloc(0, v4) /* likely */;
    if (v5 == NULL) {
        return 52;
    }
    v6 = v4 + 15;
    if (v6 <= v4) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_68 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 32;
    v9 = a3 == 0;
    if (!v9) {
        v10 = a3 < 4;
        if (!v10) {
            v11 = (uint64_t)(a3 - 1) << 2;
            if (v8 > a2 + v11 || v8 + v11 < a2) {
                memcpy(v8, a2, v1 << 2) /* likely */;
                goto L_b17;
            }
        }
        v12 = a2 - v8;
        if (v10) {
            v13 = 0;
            v14 = 0;
        } else {
            v15 = ((a3 - 4) >> 2) + 1;
            v16 = v15 << 2;
            v17 = v7 + 36;
            v18 = v15;
            do {
                v19 = v12 + v17;
                *(uint32_u *)(v17 - 4) = *(uint32_u *)(v19 - 4);
                *(uint32_u *)v17 = *(uint32_u *)v19;
                *(uint32_u *)(v17 + 4) = *(uint32_u *)(v19 + 4);
                *(uint32_u *)(v17 + 8) = *(uint32_u *)(v19 + 8);
                v17 = v17 + 16;
                v18 = v18 - 1;
            } while (v18 != 0);
            if (v16 >= a3) goto L_b17;
            v13 = (uint64_t)v15 << 2;
            v14 = v16;
        }
        v20 = v8 + (v13 << 2);
        v21 = a3 - v14;
        do {
            *(uint32_u *)v20 = *(uint32_u *)(v12 + v20);
            v20 = v20 + 4;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
L_b17:
    if (a3 < a1->f0x9c_32) {
        do {
            v22 = (uint32_t)v1 + 1;
            v23 = (uint64_t)(uint32_t)v1 << 2;
            *(float_u *)(v8 + v23) = *(float_u *)(a1->f0x90_64 + v23) * 57.295776f;
            v1 = v22;
        } while (v22 < a1->f0x9c_32);
    }
    if (!v9) {
        v24 = v8;
        v25 = 0;
        do {
            if (!(180.0f > *(float_u *)v24)) goto L_b25;
            v26 = v25 + 1;
            v24 = v24 + 4;
            v25 = v26;
        } while (v25 < a3);
    }
    v27 = *(float_u *)v8;
    if (!(v27 >= 90.0f)) {
        if (a3 < 2) {
            v28 = v27;
        } else {
            v29 = v7 + 36;
            v30 = 1;
            v31 = v27;
            for (;;) {
                v32 = *(float_u *)v29;
                v33 = *(float_u *)(v8 + ((uint64_t)(uint32_t)(v30 - 1) << 2));
                if (!(v32 >= v33)) goto L_b25;
                v34 = v32 - v33;
                if (!f32_lessgreater(v34, 0.0f) || v34 >= 180.0f) goto L_b25;
                v35 = f32_min_x86(v34, v31);
                v36 = (uint32_t)v30 + 1;
                if (v36 >= a3) {
                    v37 = *(float_u *)(v8 + ((uint64_t)(a3 - 1) << 2));
                    v28 = f32_min_x86(360.0f - (v37 + v37), v35);
                    break;
                }
                v29 = v29 + 4;
                v30 = v36;
                v31 = v35;
            }
        }
        if (!(v28 >= 5.0f)) {
            AK__MemoryMgr__Free(0) /* likely */;
            v38 = 31;
            goto L_b38;
        }
        sub_140fc3830(v8, a3, v5);
        if (a1->f0x90_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        a1->f0x90_64 = (uint64_t)v5;
        a1->f0x9c_32 = v3;
        a1->f0x98_f32 = as_f32((uint32_t)a4) * 0.017453294f;
        a1->f0x88_f32 = 1.0f / (v28 * 0.017453294f);
        v38 = 1;
        goto L_b38;
    }
L_b25:
    AK__MemoryMgr__Free(0) /* likely */;
    v38 = 2;
L_b38:
    v39 = a1->f0x0_64;
    if (v39 != ((uint64_t)a1->f0x8_32 << 4) + v39) {
        v40 = (void *)(v39 + 8);
        do {
            v41 = *(uint32_u *)v39;
            v42 = (struct s_140fc4210_1 *)a1->f0x90_64;
            if ((v41 & 0xff9c0000) != 0) {
                sub_140fc4980(v41, v42, a1->f0x98_32, v40);
            } else {
                sub_140fc4210((uint8_t)v41, v42, v40);
            }
            v39 = v39 + 16;
            v40 = v40 + 16;
        } while (v39 != ((uint64_t)a1->f0x8_32 << 4) + a1->f0x0_64);
    }
    v43 = a1->f0x20_64;
    if (v43 != ((uint64_t)a1->f0x28_32 << 4) + v43) {
        do {
            AK__MemoryMgr__Free(0) /* likely */;
            v43 = v43 + 16;
        } while (v43 != ((uint64_t)a1->f0x28_32 << 4) + a1->f0x20_64);
    }
    a1->f0x28_32 = 0;
    v44 = (struct s_140fcbfd0_32 *)a1->f0x10_64;
    if ((uint64_t)v44 == (uint64_t)v44 + (uint64_t)a1->f0x18_32 * 24) {
        a1->f0x18_32 = 0;
        return v38;
    }
    do {
        if (v44->f0x8_64 != 0) {
            v44->f0x10_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v44->f0x8_64 = 0;
            v44->f0x14_32 = 0;
        }
        v44 = (void *)v44 + 24;
    } while ((uint64_t)v44 != a1->f0x10_64 + (uint64_t)a1->f0x18_32 * 24);
    a1->f0x18_32 = 0;
    return v38;
}
