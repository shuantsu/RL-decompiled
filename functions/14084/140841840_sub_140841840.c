/* sub_140841840 @ 0x140841840
 * 730 bytes, 3 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408418e1 sub_1402d2e70
 *   0x140841900 (indirect)
 *   0x140841942 sub_1402d2e70
 *   0x140841961 (indirect)
 *   0x1408419a4 sub_1402d2e70
 *   0x1408419c3 (indirect)
 *   0x140841a06 sub_1402d2e70
 *   0x140841a25 (indirect)
 *   0x140841a67 sub_1402d2e70
 *   0x140841a86 (indirect)
 *   0x140841ac9 sub_1402d2e70
 *   0x140841ae8 (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140841840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140841840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140841840_1) == 24, "");

// 0x140841840 sub_140841840 (730 bytes)
// likely: the result (heuristic)
uint64_t sub_140841840(void *a1, struct s_140841840_1 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v7, v8, v10, v12, v13, v14, v16, v18, v20, v21, v23, v25, v26, v27, v29, v31, v32,
        v33, v35, v37, v38, v39, v41, v43;
    uint64_t v2, v4, v5, v6, v11, v17, v19, v24, v30, v36, v42, v44;
    void *v9, *v15, *v22, *v28, *v34, *v40;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_3c[8];
    uint32_t local_34;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    v2 = a2->f0xc_64;
    local_40 = v1;
    v3 = a2->f0x14_32;
    *(uint64_u *)local_3c = v2;
    local_34 = v3;
    v4 = (uint64_t)&local_48[4];
    v5 = 2;
    do {
        v6 = v4 - 4;
        v7 = *(uint32_u *)v6;
        v8 = *(uint32_u *)&local_48[4];
        v9 = *(ptr_u *)a1;
        local_88 = v7;
        local_98 = v7;
        v10 = local_40;
        v11 = *(uint64_u *)(v9 + 48);
        local_84 = v8;
        local_94 = v8;
        v12 = local_34;
        local_80 = v10;
        local_90 = v12;
        sub_1402d2e70(local_78, &shadow_2);
        ((fn_t)v11)(a1, &local_88, &local_98, local_78, a4, 0) /* likely */;
        v13 = *(uint32_u *)v4;
        v14 = local_40;
        v15 = *(ptr_u *)a1;
        local_84 = v13;
        local_94 = v13;
        v16 = *(uint32_u *)local_48;
        v17 = *(uint64_u *)(v15 + 48);
        local_80 = v14;
        local_90 = v14;
        v18 = *(uint32_u *)local_3c;
        local_88 = v16;
        local_98 = v18;
        sub_1402d2e70(local_68, &shadow_2);
        ((fn_t)v17)(a1, &local_88, &local_98, local_68, a4, 0) /* likely */;
        v19 = v4 + 4;
        v20 = *(uint32_u *)v19;
        v21 = *(uint32_u *)local_48;
        v22 = *(ptr_u *)a1;
        local_80 = v20;
        local_90 = v20;
        v23 = *(uint32_u *)&local_48[4];
        v24 = *(uint64_u *)(v22 + 48);
        local_88 = v21;
        local_98 = v21;
        v25 = *(uint32_u *)&local_3c[4];
        local_84 = v23;
        local_94 = v25;
        sub_1402d2e70(local_58, &shadow_2);
        ((fn_t)v24)(a1, &local_88, &local_98, local_58, a4, 0) /* likely */;
        v26 = *(uint32_u *)v6;
        v27 = *(uint32_u *)&local_3c[4];
        v28 = *(ptr_u *)a1;
        local_88 = v26;
        local_98 = v26;
        v29 = local_40;
        v30 = *(uint64_u *)(v28 + 48);
        local_84 = v27;
        local_94 = v27;
        v31 = local_34;
        local_80 = v29;
        local_90 = v31;
        sub_1402d2e70(local_78, &shadow_2);
        ((fn_t)v30)(a1, &local_88, &local_98, local_78, a4, 0) /* likely */;
        v32 = *(uint32_u *)v4;
        v33 = local_34;
        v34 = *(ptr_u *)a1;
        local_84 = v32;
        local_94 = v32;
        v35 = *(uint32_u *)local_48;
        v36 = *(uint64_u *)(v34 + 48);
        local_80 = v33;
        local_90 = v33;
        v37 = *(uint32_u *)local_3c;
        local_88 = v35;
        local_98 = v37;
        sub_1402d2e70(local_68, &shadow_2);
        ((fn_t)v36)(a1, &local_88, &local_98, local_68, a4, 0) /* likely */;
        v38 = *(uint32_u *)v19;
        v39 = *(uint32_u *)local_3c;
        v40 = *(ptr_u *)a1;
        local_80 = v38;
        local_90 = v38;
        v41 = *(uint32_u *)&local_48[4];
        v42 = *(uint64_u *)(v40 + 48);
        local_88 = v39;
        local_98 = v39;
        v43 = *(uint32_u *)&local_3c[4];
        local_84 = v41;
        local_94 = v43;
        sub_1402d2e70(local_58, &shadow_2);
        v44 = ((fn_t)v42)(a1, &local_88, &local_98, local_58, a4, 0) /* likely */;
        v4 = v4 + 12;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v44;
}
