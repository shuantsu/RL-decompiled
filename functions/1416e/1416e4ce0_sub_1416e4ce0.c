/* sub_1416e4ce0 @ 0x1416e4ce0
 * 538 bytes, 41 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e4d1d strchr (import)
 *   0x1416e4d43 strchr (import)
 *   0x1416e4de9 (indirect)
 *   0x1416e4e0b (indirect)
 *   0x1416e4e2d (indirect)
 *   0x1416e4e40 (indirect)
 *   0x1416e4e49 (indirect)
 *   0x1416e4e67 memcpy (import)
 *   0x1416e4e7b (indirect)
 *   0x1416e4e93 memcpy (import)
 *   0x1416e4ea8 (indirect)
 *   0x1416e4ec5 memcpy (import)
 *   0x1416e4eda (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416e4ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e4ce0 sub_1416e4ce0 (538 bytes)
// likely: the result; the types of 2 variables (heuristic)
int32_t sub_1416e4ce0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v13;
    bool v2, v5, v8, v11;
    uint64_t v3, v4, v6, v7, v9, v12, v14, v15, v16;
    uint64_t local_48;

    v1 = (void *)a5;
    local_48 = 0;
    v2 = a4 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v4 = strchr(a1, 58) /* likely */;
        v3 = v4 >= (uint64_t)a1 + a2 ? 0 : v4;
    }
    v5 = v1 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = strchr(a1, 59) /* likely */;
        v6 = v7 >= (uint64_t)a1 + a2 ? 0 : v7;
    }
    v8 = v3 == 0;
    if (v8) {
        if (v6 == 0) {
            v9 = a2;
            v10 = NULL;
        } else {
            v9 = v6 - (uint64_t)a1;
            v10 = NULL;
        }
    } else {
        v11 = v6 == 0;
        if (v11 || v3 <= v6) {
            v12 = v3;
        } else {
            v12 = v6;
        }
        v9 = v12 - (uint64_t)a1;
        if (v11 || v6 <= v3) {
            v10 = a1 - v3 + a2 - 1;
        } else {
            v10 = (void *)(v6 - v3 - 1);
        }
    }
    if (v6 == 0) {
        v13 = NULL;
    } else if (v8 || v3 <= v6) {
        v13 = a1 - v6 + a2 - 1;
    } else {
        v13 = (void *)(v3 - v6 - 1);
    }
    if (a3 == NULL || v9 == 0) {
        v14 = 0;
    } else {
        v14 = ((fn_t)*(uint64_u *)&g_1423a8750)(v9 + 1) /* likely */;
        if (v14 == 0) {
            return 27;
        }
    }
    if (v2 || v10 == NULL) {
        v15 = 0;
    } else {
        v15 = ((fn_t)*(uint64_u *)&g_1423a8750)(v10 + 1) /* likely */;
        if (v15 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
            return 27;
        }
    }
    if (v5 || v13 == NULL) {
        v16 = 0;
    } else {
        v16 = ((fn_t)*(uint64_u *)&g_1423a8750)(v13 + 1) /* likely */;
        local_48 = v16;
        if (v16 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v14) /* likely */;
            return 27;
        }
    }
    if (v14 != 0) {
        memcpy(v14, a1, v9) /* likely */;
        *(uint8_t *)(v9 + v14) = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a3) /* likely */;
        *(uint64_u *)a3 = v14;
    }
    if (v15 != 0) {
        memcpy(v15, v3 + 1, v10) /* likely */;
        *(uint8_t *)(v10 + v15) = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)a4) /* likely */;
        *(uint64_u *)a4 = v15;
    }
    if (v16 != 0) {
        memcpy(v16, v6 + 1, v13) /* likely */;
        *(uint8_t *)(v13 + v16) = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v1) /* likely */;
        *(uint64_u *)v1 = v16;
    }
    return 0;
}
