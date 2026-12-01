/* sub_141690270 @ 0x141690270
 * 819 bytes, 45 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416902c1 (indirect)
 *   0x1416902fa (indirect)
 *   0x141690314 (indirect)
 *   0x14169036f (indirect)
 *   0x141690419 (indirect)
 *   0x141690496 memset (import)
 *   0x141690568 (indirect)
 *   0x14169057d __security_check_cookie
 *   0x14169059d __report_rangecheckfailure
 * structure: 25 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141690270(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690660_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141690270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690270_32) == 152, "");

struct s_141690270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690270_33) == 72, "");

// 0x141690270 sub_141690270 (819 bytes)
// likely: that there is no result (heuristic)
void sub_141690270(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v7, v9, v12, v13, v16, v18, v26, v28, v32, v38;
    void *v3, *v5, *v6, *v23, *v25, *v29, *v30, *v36, *v39, *v40;
    struct s_141690270_32 *v4;
    int32_t v8, v14, v19, v24, v31, v35, v37, v41, v42, v43, v44, v45;
    uint8_t v10, v34;
    uint32_t v11, v17, v20, v21, v27, v33;
    int8_t v15;
    struct s_141690270_33 *v22;
    int64_t v46;
    uint8_t local_5a8[32];
    uint8_t local_588;
    uint32_t local_584;
    uint64_t local_580;
    uint64_t local_578;
    uint8_t local_158;

    v1 = (int32_t)a3;
    local_588 = a2;
    if (a3 < 4) {
        v2 = a2;
    } else {
        *(uint32_u *)(*(uint64_u *)a1 + 40) = 52;
        *(uint32_u *)(*(uint64_u *)a1 + 44) = a3;
        VCALL(a1, 0)(a1) /* likely */;
        v2 = __clobbered_rdx;
    }
    if ((uint8_t)a2 == 0) {
        v3 = *(ptr_u *)(a1 + (v1 << 3) + 248);
    } else {
        v3 = *(ptr_u *)(a1 + (v1 << 3) + 216);
    }
    local_580 = (uint64_t)v3;
    if (v3 == NULL) {
        *(uint32_u *)(*(uint64_u *)a1 + 40) = 52;
        *(uint32_u *)(*(uint64_u *)a1 + 44) = a3;
        VCALL(a1, 0)(a1) /* likely */;
        v2 = __clobbered_rdx;
    }
    if (*(uint64_u *)a4 == 0) {
        *(uint64_u *)a4 = VCALL((uint64_t)a1 + 8, 0)(a1, 1, 1432) /* likely */;
        v2 = __clobbered_rdx;
    }
    v4 = *(ptr_u *)a4;
    v5 = v3 + 1;
    local_578 = (uint64_t)v4;
    local_584 = 0;
    v4->f0x90_64 = (uint64_t)v3;
    v6 = v5;
    v7 = 0;
    v8 = 1;
    v9 = 0;
    do {
        v10 = *(uint8_t *)v6;
        if ((int32_t)(v10 + v7) >= 257) {
            *(uint32_u *)(*(uint64_u *)a1 + 40) = 9;
            VCALL(a1, 0)(a1, v2, v7) /* likely */;
            v7 = local_584;
            v2 = __clobbered_rdx;
        }
        if (v10 == 0) goto continue_b14;
        v11 = (uint32_t)v7 + v10;
        local_584 = v11;
        v12 = v10;
        v13 = (uint64_t)&local_158 + v9;
        while (v12 != 0) {
            *(uint8_t *)v13 = v8;
            v12 = v12 - 1;
            v13 = v13 + 1;
        }
        v7 = v11;
        v9 = v9 + v10;
    continue_b14:
        v14 = v8 + 1;
        v6 = v6 + 1;
        v8 = v14;
    } while (v8 < 17);
    if ((uint32_t)v7 > 256) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_5a8 + (int32_t)v7 + 1104) = 0;
    v15 = local_158;
    if (v15 != 0) {
        v16 = (uint64_t)&local_158;
        v17 = v15;
        v18 = 0;
        v19 = 0;
        v20 = rol32(1, v15 & 0x1f);
        do {
            if ((uint32_t)*(int8_t *)v16 == v17) {
                do {
                    v21 = *(int8_t *)(local_5a8 + v18 + 1105);
                    *(uint32_u *)(local_5a8 + (v18 << 2) + 64) = v19;
                    v18 = v18 + 1;
                    v19 = v19 + 1;
                } while (v21 == v17);
            }
            if (v19 >= (int32_t)v20) {
                *(uint32_u *)(*(uint64_u *)a1 + 40) = 9;
                VCALL(a1, 0)(a1) /* likely */;
            }
            v16 = (uint64_t)&local_158 + v18;
            v17 = v17 + 1;
            v19 = v19 << 1;
            v20 = rol32(v20, 1);
        } while (*(uint8_t *)v16 != 0);
    }
    v22 = (struct s_141690270_33 *)local_578;
    v23 = v5;
    v24 = 0;
    v25 = (void *)v22 + 4;
    v26 = 16;
    for (;;) {
        if (*(uint8_t *)v23 == 0) {
            *(uint32_u *)v25 = 0xffffffff;
        } else {
            *(uint32_u *)(v25 + 72) = v24 - *(uint32_u *)(local_5a8 + ((int64_t)v24 << 2) + 64);
            v27 = v24 + (uint32_t)*(uint8_t *)v23;
            *(uint32_u *)v25 = *(uint32_u *)(local_5a8 + ((int64_t)(int32_t)(v27 - 1) << 2) + 64);
            v24 = v27;
        }
        v28 = v26 - 1;
        if (v26 != 1) {
            v23 = v23 + 1;
            v25 = v25 + 4;
            v26 = v28;
        } else {
            break;
        }
    }
    v29 = (void *)v22 + 152;
    v22->f0x44_32 = 0xfffff;
    memset(v29, 0, 1024, v28) /* likely */;
    v30 = (void *)local_580;
    v31 = 7;
    v32 = 0;
    v33 = 1;
    do {
        if (*(uint8_t *)v5 == 0) goto continue_b36;
        v34 = (uint8_t)v31 & 0x1f;
        v35 = shl32(1, v34);
        v36 = v30 + 17 + v32;
        v37 = 1;
        do {
            if (v35 < 1) goto continue_b35;
            v38 = (int32_t)shl32(*(uint32_u *)(local_5a8 + (v32 << 2) + 64), v34);
            v39 = v29 + (v38 << 2);
            v40 = (void *)v22 + 1176 + v38;
            v41 = v35;
            do {
                *(uint32_u *)v39 = v33;
                v42 = v41 - 1;
                *(uint8_t *)v40 = *(uint8_t *)v36;
                v39 = v39 + 4;
                v40 = v40 + 1;
                v41 = v42;
            } while (v41 > 0);
        continue_b35:
            v43 = v37 + 1;
            v32 = v32 + 1;
            v36 = v36 + 1;
            v37 = v43;
        } while (v37 <= *(uint8_t *)v5);
    continue_b36:
        v44 = v31 - 1;
        v5 = v5 + 1;
        v31 = v44;
        v33 = v33 + 1;
    } while (v31 > -1);
    if (local_588 == 0) {
        return;
    }
    v45 = local_584;
    if (v45 < 1) {
        return;
    }
    v46 = 0;
    do {
        if (*(uint8_t *)(v30 + v46 + 17) >= 16) {
            *(uint32_u *)(*(uint64_u *)a1 + 40) = 9;
            VCALL(a1, 0)(a1) /* likely */;
        }
        v46 = v46 + 1;
    } while (v46 < v45);
    return;
}
